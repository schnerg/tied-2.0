#include "include/vectors.h"


typedef struct Vector
{
	u0 ** items;
	size_t count;
	size_t capacity;
}Vector;


u0 * remove_item( Vector * vector, size_t index );

Vector * new_vector()
{
	Vector * vector = calloc( 1, sizeof( Vector ) );
	vector->items = NULL;
	vector->count = 0;
	vector->capacity = 0;
	return vector;
}


bool resize_vector( Vector * vector )
{
	size_t new_size = vector->capacity * 2;
	if( !new_size ) new_size++;
	u0 ** temp = realloc( vector->items, new_size * sizeof( u0 * ) );
	if( !temp ) return false;
	vector->items = temp;
	vector->capacity = new_size;
	return true;
}


bool vector_push( Vector * vector, u0 * item )
{
	if( vector->count >= vector->capacity ) if( !resize_vector( vector ) ) return false;
	vector->items[vector->count++] = item;
	return true;
}


bool vector_insert( Vector * vector, size_t index, u0 * item )
{
	if( index > vector->count) return false;
	if( vector->count >= vector->capacity ) if( !resize_vector( vector ) ) return false;
	u0 * old;
	for( size_t i = index; i <= vector->count; i++ )
	{
		old = vector->items[i];
		vector->items[i] = item;
		item = old;
	}
	vector->count++;
	return true;
}


u0 * vector_get( Vector * vector, size_t index )
{
	if( index >= vector->count) return NULL;
	if( vector->count >= vector->capacity ) if( !resize_vector( vector ) ) return NULL;
	return vector->items[index];
}

size_t vector_get_count( Vector * vector )
{
	return vector->count;
}

