#include "include/cursor.h"

Cursor create_cursor()
{
	return (Cursor)
	{
		.line_num = 0,
		.col_num = 0
	};
}
