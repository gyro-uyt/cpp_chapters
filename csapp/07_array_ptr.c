#include <stdio.h>

int main() {

  int arr[4] = {10, 20, 30, 40};

  // printf("arr       = %p\n", (void *)arr);
  // printf("arr + 1   = %p\n", (void *)(arr + 1));
  // printf("arr + 2   = %p\n", (void *)(arr + 2));

  // printf("&arr      = %p\n", (void *)&arr);
  // printf("&arr + 1  = %p\n", (void *)(&arr + 1));

  // printf("sizeof(arr) = %zu\n", sizeof(arr));

  int *ptr1 = arr;
  int (*ptr2)[4] = &arr;

  printf("     arr = %p = %d\n", arr, *arr);
  printf(" arr + 1 = %p = %d\n", arr + 1, *(arr + 1));
  printf("    ptr1 = %p = %d\n", ptr1, *ptr1);
  printf("ptr1 + 1 = %p = %d\n", ptr1 + 1, *(ptr1 + 1));
  printf("    ptr2 = %p = %d\n", ptr2, *ptr2[0]);
  printf("ptr2 + 1 = %p = %d\n", ptr2 + 1, *ptr2[1]);

  return 0;
}