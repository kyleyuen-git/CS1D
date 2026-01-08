#include <stdio.h>
#include <stdlib.h>

void win(void);

int main(void) {
  int x = 11;

  char string[10];
  gets(string); // Vulnerable gets call !!
  printf("%x\n", x);
  if (x != 10) {
    win();
  }
  return 0;
}

void win(void) {
  const char* flag = getenv("FLAG");
  printf("%s\n", flag);
}
