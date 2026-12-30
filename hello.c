#include <stdio.h>
#include <stdlib.h>

int main() {
  if (puts("Hello, World!") == EOF) {
    return EXIT_FAILURE;
  };
  printf("%s\n", "Hello, World.");
  return EXIT_SUCCESS;
}
