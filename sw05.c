#include <stdio.h>
#include <string.h>

int main(void) {
  char str[] = "hello";
  int len;

  len = strlen(str);

  printf("string:%s\n", str);
  printf("length:%d\n", len);
  printf("hello world\n");
  
  return 0;
}