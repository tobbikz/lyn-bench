#include <stdio.h>
int main(void) {
  double s = 0.0, k = 1.0, g = 1.0;
  for (int i = 0; i < 50000000; i++) { s += g / k; k += 2.0; g = 0.0 - g; }
  printf("%.17g\n", s * 4.0);
  return 0;
}
