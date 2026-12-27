#include <stdio.h>
#include <stdlib.h>
static long long go(long long *xs, int n) {
  long long s = 0, last = 0;
  for (int i = 0; i < n; i++) { s += xs[i]; last = s; }
  return last;
}
int main(void) {
  long long *xs = malloc(sizeof(long long) * 20000);
  long long v = 12345;
  for (int i = 0; i < 20000; i++) {
    v = (v * 1103515245 + 12345) - (v * 1103515245 + 12345) / 2147483648LL * 2147483648LL;
    xs[i] = v;
  }
  long long t = 0;
  for (int r = 0; r < 1000; r++) t += go(xs, 20000);
  printf("%lld\n", t);
  return 0;
}
