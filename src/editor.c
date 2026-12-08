#include "include/editor.h"
#include "include/fileio.h"
#include "include/terminal.h"
#include "include/vectors.h"



u0 init_editor( Editor * e, char * file_path )
{
	enable_Raw_mode( &e->terminal );
	e->windows = new_vector();
	e->files = new_vector();
	vector_push( e->files, read_file( file_path ) );
	vector_push( e->windows, create_window( 0,  0, 0, e->terminal.cols, e->terminal.rows ) );
	e->focused_window = 0;
	return;
}


u0 quit_editor( Editor * e )
{
	disable_raw_mode( &e->terminal );
	return;
}
