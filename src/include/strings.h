#ifndef STRINGS_H 
#define STRINGS_H

#include "global.h"

typedef struct String String;

char get_from_front( String * string ); // take from the front, and shift everythig left
String * new_string( char * str );
u0 string_print( String * string );
bool string_push( String * string, char c );

#endif
