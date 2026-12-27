#include <stdio.h>
#include <math.h>
int main(void) {
  double x = 1.0, v = 0.0;
  long long n = 0;
  for (int i = 0; i < 5000000; i++) {
    double nx = fma(v, 0.01, x);
    double nv = fma(x, -0.01, v);
    x = nx; v = nv; n++;
  }
  printf("%lld\n%.17g\n", n, x);
  return 0;
}
