#ifndef CURSOR_H 
#define CURSOR_H

#include "global.h"

typedef struct
{
	i32 line_num;
	i32 col_num;
}Cursor;

Cursor create_cursor();

#endif
