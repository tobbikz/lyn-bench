#include <stdio.h>
int main(void) {
  double x = 1.0, v = 0.0;
  long long n = 0;
  for (int i = 0; i < 5000000; i++) {
    double nx = x + v * 0.01;
    double nv = v - x * 0.01;
    x = nx; v = nv; n++;
  }
  printf("%lld\n%.17g\n", n, x);
  return 0;
}
