#ifndef DARRAY_H
#define DARRAY_H

#include "include.h"

typedef struct {
  u32 *items;
  u32 capacity;
  u32 count;
} u32DArray;

#define GROWTH_RATE 1.5

u32DArray u32Darray_init(u32 capacity);
void free_u32Darray(u32DArray *array);
void u32darray_clear(u32DArray *array);
void u32darray_resize(u32DArray *array, u32 new_capacity);
void u32darray_append(u32DArray *array, u32 item);
bool u32darray_pop(u32DArray *array, u32 *return_value);

#endif
