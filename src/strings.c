#include "include/strings.h"
#include <complex.h>
#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>


typedef struct String
{
	char * str;
	size_t len;
	size_t capacity;
	size_t gap_start;
	size_t gap_end;
}String;


bool string_resize( String * string )
{
	i32 new_capacity = string->capacity * 2;
	char * temp = realloc( string->str, new_capacity * sizeof( char ) );
	if( temp == NULL) return false;
	string->str = temp;
	string->capacity = new_capacity;
	return true;
}


bool string_shift( String * string, size_t cursor )
{
	if(cursor == string->gap_start ) return true;
	if( cursor > string->len ) return false;
	i32 delta;
	if( cursor > string->gap_start )
	{
		delta = cursor - string->gap_start;
		memcpy( &string->str[string->gap_start], &string->str[string->gap_end], delta );
		string->gap_start += delta;
		string->gap_end += delta;
	}
	else if( cursor < string->gap_start )
	{
		delta = string->gap_start - cursor ;
		memcpy( &string->str[string->gap_end-delta], &string->str[string->gap_start -delta ], delta );
		string->gap_start -= delta;
		string->gap_end -= delta;
	}
	return true;
}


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



bool string_push( String * string, char c )
{
	string_shift( string, string->len );
	if( string->len >= string->capacity ) if( !string_resize( string ) ) return false;
	string->str[string->len++] = c;
	return true;
}


u0 string_print( String * string )
{
	printf( "%s", string->str );
	return;
}
