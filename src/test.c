#include "test.h"
#include "darray.h"

void _test_u32darray_append(u32DArray *array) {

  u32 init_capacity = array->capacity;
  u32 append_ammount = array->capacity + 1;

  for (u32 i = 0; i < append_ammount; i++) {
    u32darray_append(array, i);
  }

  TEST_ASSERT(array->capacity == (u32)(init_capacity * GROWTH_RATE));
  TEST_ASSERT(array->count == append_ammount);

  for (u32 i = 0; i < append_ammount; i++) {
    TEST_ASSERT(array->items[i] == i);
  }
}
