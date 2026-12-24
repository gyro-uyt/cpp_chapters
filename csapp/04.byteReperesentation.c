#include <stdio.h>
#include <stdlib.h>

typedef unsigned char *byte_pointer;

void show_byte(byte_pointer start, size_t len) {
  int i;
  for (i = 0; i < len; i++)
    printf("%.2x", start[i]);
  printf("\n");
}

void show_int(int x) { show_byte((byte_pointer)&x, sizeof(int)); }
void show_float(float x) { show_byte((byte_pointer)&x, sizeof(float)); }
void show_pointer(void *x) { show_byte((byte_pointer)&x, sizeof(void *)); }

void test_show_bytes(int val) {
  int ival = val;
  float fval = (float)ival;
  int *pval = &ival;
  show_int(ival);
  show_float(fval);
  show_pointer(pval);
}

int main() {
  // int n = 12345;
  // test_show_bytes(n);
  // char c = 23;

  int a = 865346;
  printf("[ a ] %p = %d = %#x\n", &a, a, a);
  // printf("12345 = %#x\n", 12345);
  // int *ip = &a;
  
  byte_pointer bp = (byte_pointer)&a;

  // printf("ip = %p : *ip = %d\n", ip, *ip);
  // printf("bp = %p : *bp = %d\n", bp, *bp);

  // printf("%lu\n", sizeof(byte_pointer));
  // printf("%p\n", bp);
  // printf("%d\n", *bp);

  for (int i = 0; i < sizeof(a); i++) {
    printf("[i=%d] %p : %2d : %#4x\n", i, bp, *bp, *bp);
    bp++;
  }
  

  return 0;
}