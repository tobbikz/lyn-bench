#include <stdio.h>
static long long dot(double cr, double ci) {
  double x = 0.0, y = 0.0;
  for (long long k = 0; k < 200; k++) {
    double a = x * x, b = y * y;
    if (a + b > 4.0) return k;
    y = 2.0 * x * y + ci;
    x = a - b + cr;
  }
  return 200;
}
int main(void) {
  long long s = 0;
  double y = -1.0;
  for (int j = 0; j < 500; j++) {
    double x = -2.0;
    for (int i = 0; i < 500; i++) { s += dot(x, y); x += 0.006; }
    y += 0.004;
  }
  printf("%lld\n", s);
  return 0;
}
