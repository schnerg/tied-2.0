#include "include/fileio.h"
#include "include/strings.h"
#include "include/vectors.h"
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <string.h>

FileData * read_file( char * file_path )
{
	if( file_path == NULL )
	{
		FileData * file = calloc( 1, sizeof( FileData ) );
		file->lines = new_vector();
		vector_push( file->lines,  new_string("") );
		file->fd = -1;
		file->file_path = NULL;
		return file;
	}

	i32 fd = open( file_path,  O_RDWR | O_CREAT, 0644  );
	if( fd == -1 ) return NULL;
	struct stat stat_buf;
	if( fstat( fd, &stat_buf ) < 0 ) return NULL;
	u64 size = stat_buf.st_size + 1;
	char * buf = malloc( size * sizeof( char ) );
	i32 read_size = read( fd, buf, size );
	FileData * file_data = calloc( 1, sizeof( FileData ) );
	file_data->lines = new_vector();
	i32 i = 0;
	i32 last = 0;
	while( i < read_size )
	{
		if( buf[i] == '\n' )
		{
			buf[i] = '\0';
			vector_push( file_data->lines, new_string( &buf[last] ) );
			last = i + 1;
		}
		i++;
	}
	file_data->fd = fd;
	file_data->file_path = strdup( file_path );
	return file_data;
}

