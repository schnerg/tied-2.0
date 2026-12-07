#include "include/main.h"
#include "include/fileio.h"
#include "include/strings.h"
#include "include/vectors.h"
#include <stdio.h>
#include <strings.h>


i32 main( i32 argc, char * argv[] )
{
	if( argc <= 1 )
		return 0;
	FileData * file = read_file( argv[1] );
	if( file == NULL ) return 0;
	for( size_t i = 0; i < vector_get_count( file->lines ); i++ )
	{
		string_print( (String *)vector_get( file->lines, i ) );
		printf( "\n" );
	}
	return 0;
}
