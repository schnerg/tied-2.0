#include "include/window.h"
#include "include/cursor.h"
#include <stdlib.h>

Window * create_window( i32 file_handle, i32 x, i32 y, i32 w, i32 h )
{
	Window * window = calloc( 1, sizeof( Window ) );
	window->cursor = create_cursor();
	window->file_handle = file_handle;
	window->scroll_x =0;
	window->scroll_y =0;
	window->win_col = x;
	window->win_row = y;
	window->win_width = w;
	window->win_height = h;
	return window;
}
