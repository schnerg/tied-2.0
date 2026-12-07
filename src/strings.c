#include "include/strings.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>


typedef struct String
{
	char * str;
	size_t len;
	size_t capacity;
	i32 gap_start;
	i32 gap_end;
}String;


String * new_string( char * str )
{
	String * string = calloc( 1, sizeof( String ) );
	string->len = strlen( str );
	string->capacity = string->len * 2;
	if( string->capacity == 0 ) string->capacity = 1;
	string->str = calloc( string->capacity, sizeof( char ) );
	strcpy( string->str , str );
	string->gap_start = string->len;
	string->gap_end = string->capacity;
	return string;
}

u0 string_print( String * string )
{
	printf( "%s", string->str );
	return;
}
