#include <stdio.h>
static long long walk(long long n, long long x) {
  if (n == 0) return x - x / 7 * 7;
  return walk(n - 1, x * 2 + 1) + walk(n - 1, x * 3 + 2);
}
int main(void) {
  long long t = 0;
  for (long long n = 17; n < 24; n++) t += walk(n, 1);
  printf("%lld\n", t);
  return 0;
}
