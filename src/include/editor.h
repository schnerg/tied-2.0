#ifndef EDTIOR_H
#define EDTIOR_H

#include "global.h"
#include "vectors.h"
#include "terminal.h"
#include "window.h"

typedef struct Editor
{
	Terminal terminal;
	Vector * windows;
	Vector * files;
	i32 focused_window;
}Editor;

u0 init_editor( Editor * e, char * file_path );


#endif
