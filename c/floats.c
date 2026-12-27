#include <stdio.h>
int main(void) {
  double x = 0.0;
  for (int i = 0; i < 100000000; i++) x = x * 0.5 + 1.25;
  printf("%.17g\n", x);
  return 0;
}
