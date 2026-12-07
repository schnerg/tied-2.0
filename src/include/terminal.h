#ifndef TERMINAL_H 
#define TERMINAL_H 


#include "global.h"
#include <stdbool.h>
#include <stdio.h>


#ifdef _WIN32
	#include <windows.h>
#elif __linux__
	#include <sys/ioctl.h>
	#include <termios.h>
	#include <unistd.h>
#endif


typedef struct
{
	i32 no_warnings_int;
	i32 rows, cols;
	#ifdef _WIN32
		HANDLE hstdin;
		DWORD original_mode;
	#elif __linux__
		struct termios orig_termios;
	#endif
}Terminal;

u0 disable_raw_mode( Terminal * terminal );
u0 enable_Raw_mode( Terminal * terminal );
bool get_window_size( Terminal * terminal );

#endif
