#include <stdio.h>
#include <stdlib.h>
static long long go(long long *xs, int n) {
  long long t = 0;
  for (int i = 0; i < n; i++) {
    long long d = xs[i] - 500000000LL;
    if (d < 0) d = 0 - d;
    if (d > 1000 && d < 400000000LL) t += d; else t -= 1;
  }
  return t;
}
int main(void) {
  long long *xs = malloc(sizeof(long long) * 20000);
  long long v = 12345;
  for (int i = 0; i < 20000; i++) {
    v = (v * 1103515245 + 12345) - (v * 1103515245 + 12345) / 2147483648LL * 2147483648LL;
    xs[i] = v;
  }
  long long t = 0;
  for (int r = 0; r < 1000; r++) t += go(xs, 20000) / 1000;
  printf("%lld\n", t);
  free(xs);
  return 0;
}
