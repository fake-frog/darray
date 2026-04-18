#include "darray.h"

u32DArray u32Darray_init(u32 capacity) {

  if (capacity == 0) {
    capacity = 8;
  }

  u32DArray new_array = {0};

  u32 *new_items = (u32 *)malloc(capacity * sizeof(u32));
  if (!new_items)
    exit(1);

  new_array.items = new_items;
  new_array.capacity = capacity;

  return new_array;
}

void free_u32Darray(u32DArray *array) { free(array->items); }

void u32darray_resize(u32DArray *array, u32 new_capacity) {

  u32 *new_items = (u32 *)malloc(sizeof(u32) * new_capacity);
  if (!new_items)
    exit(1);

  if (array->count > new_capacity) {
    array->count = new_capacity;
  }

  memcpy(new_items, array->items, array->count * sizeof(u32));
  free(array->items);

  array->items = new_items;
  array->capacity = new_capacity;
}

void u32darray_clear(u32DArray *array) { array->count = 0; }

void u32darray_append(u32DArray *array, u32 item) {

  if (array->count >= array->capacity) {
    u32darray_resize(array, (u32)(array->capacity * GROWTH_RATE));
  }

  array->items[array->count] = item;
  array->count++;
}

bool u32darray_pop(u32DArray *array, u32 *return_value) {

  if (array->count == 0) {
    return false;
  }

  *return_value = array->items[array->count - 1];
  array->count--;

  return true;
}
