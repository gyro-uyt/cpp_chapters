#include <stdio.h>

int main() {

  int a[4] = {10, 20, 30, 40};

  printf("a       = %p\n", (void *)a);
  printf("a + 1   = %p\n", (void *)(a + 1));
  printf("a + 2   = %p\n", (void *)(a + 2));

  printf("&a      = %p\n", (void *)&a);
  printf("&a + 1  = %p\n", (void *)(&a + 1));

  printf("sizeof(a) = %zu\n", sizeof(a));

  return 0;
}