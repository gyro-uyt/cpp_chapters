#include <stddef.h>
#include <limits.h>
#include <stddef.h>
#include <stdio.h>

int main() {

  char a = 65;
  char b = '2';
  char c = 3.0;
  char d = 44;
  char e = 127;
  // char f = 128;
  char g = -1;
  char h = -128;
  // char i = -129;
  // char j = '22';
  char k = 'a';
  // char l = 'aa';

  printf("01. %%c a = %c\n", a);
  printf("02. %%d a = %d\n", a);
  printf("03. %%f a = %f\n", a);
  printf("04. %%u a = %u\n", a);
  printf("15. %%x a = %x\n", a);
  printf("16. %%p a = %p\n", a);
  printf("05. %%c b = %c\n", b);
  printf("12. %%d b = %d\n", b);
  printf("06. %%c c = %c\n", c);
  printf("13. %%d c = %d\n", c);
  printf("14. %%f c = %f\n", c);
  printf("07. %%c d = %c\n", d);
  printf("08. %%c e = %c\n", e);
  printf("09. %%c g = %c\n", g);
  printf("10. %%c h = %c\n", h);
  printf("11. %%c k = %c\n", k);
  // printf("%c\n", f);
  // printf("%c\n", i);
  // printf("%c\n", j);
  // printf("%c\n", l);

  char x = 2;
  char y = '2';
  printf("%c\n", x + y);
  printf("%d\n", x + y);

  printf("Size of int: %lu\n", sizeof(int));
  printf("Size of size_t: %zu\n", sizeof(size_t));
  printf("Size of char: %zu\n", sizeof(char));

  printf("CHAR_BIT = %d\n", CHAR_BIT);

  size_t aa = 12;

  _Bool isTrue = 0;

  return 0;
}