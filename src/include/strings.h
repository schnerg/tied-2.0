#ifndef STRINGS_H 
#define STRINGS_H

#include "global.h"

typedef struct String String;

String * new_string( char * str );
u0 string_print( String * string );

#endif
