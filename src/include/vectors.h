#ifndef VECTORS_H 
#define VECTORS_H 

#include <stdlib.h>
#include "global.h"

typedef struct Vector Vector;

Vector * new_vector();
u0 * vector_get( Vector * vector, size_t index);
bool vector_insert( Vector * vector, size_t index, u0 * item );
bool vector_push( Vector * vector, u0 * item );
bool resize_vector( Vector * vector );
size_t vector_get_count( Vector * vector );
#endif
