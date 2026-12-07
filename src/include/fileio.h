#ifndef FILEOIO_H
#define FILEOIO_H

#include <stdio.h>
#include "global.h"
#include "vectors.h"

typedef struct FileData
{
	i32 fd;
	char * file_path;
	Vector * lines;
}FileData;

FileData * read_file( char * file_path );

#endif
