#ifndef TEST_H
#define TEST_H
#include "darray.h"
#include "include.h"

#define TEST_ASSERT(expr)                                                      \
  do {                                                                         \
    if (!(expr)) {                                                             \
      fprintf(stderr, "FAIL: %s (%s:%d)\n", #expr, __FILE__, __LINE__);        \
      exit(1);                                                                 \
    }                                                                          \
  } while (0)

void _test_u32darray_append(u32DArray *array);

#endif
