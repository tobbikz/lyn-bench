#include <stdio.h>
#include <stdlib.h>
static long long top(long long *xs, int n) {
  long long m = 0;
  for (int i = 0; i < n; i++) if (xs[i] > m) m = xs[i];
  return m;
}
static long long evens(long long *xs, int n) {
  long long *ys = malloc(sizeof(long long) * n);
  int k = 0;
  for (int i = 0; i < n; i++) if (xs[i] - xs[i] / 2 * 2 == 0) ys[k++] = xs[i] * 3;
  long long out = k + ys[k - 1];
  free(ys);
  return out;
}
int main(void) {
  long long *xs = malloc(sizeof(long long) * 20000);
  long long v = 12345;
  for (int i = 0; i < 20000; i++) {
    v = (v * 1103515245 + 12345) - (v * 1103515245 + 12345) / 2147483648LL * 2147483648LL;
    xs[i] = v;
  }
  long long t = 0;
  for (int r = 0; r < 1000; r++) t += top(xs, 20000) + evens(xs, 20000);
  printf("%lld\n", t);
  return 0;
}
