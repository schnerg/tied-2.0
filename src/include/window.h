#ifndef WINDOW_H 
#define WINDOW_H 

#include "global.h"
#include "fileio.h"
#include "cursor.h"

typedef struct Window 
{
	i32 file_handle;
	Cursor cursor;
	i32 win_row, win_col;
	i32 win_width, win_height;
	i32 scroll_y, scroll_x;
}Window;

Window * create_window( i32 file_handle, i32 x, i32 y, i32 w, i32 h );

#endif
