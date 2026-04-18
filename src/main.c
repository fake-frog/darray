#include "darray.h"
#include "test.h"

int main(int argc, char *args[]) {
  u32DArray array = u32Darray_init(100);
  _test_u32darray_append(&array);
  free_u32Darray(&array);
}
