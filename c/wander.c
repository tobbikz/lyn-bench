#include <stdio.h>
int main(void) {
  double x = 0.3;
  for (int i = 0; i < 30000000; i++) x = x * (1.0 - x) * 3.9;
  printf("%.17g\n", x);
  return 0;
}
