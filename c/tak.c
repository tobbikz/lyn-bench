#include <stdio.h>
static long long tak(long long x, long long y, long long z) {
  if (y >= x) return z;
  return tak(tak(x - 1, y, z), tak(y - 1, z, x), tak(z - 1, x, y));
}
int main(void) {
  long long s = 0;
  for (int i = 0; i < 200; i++) s += tak(18, 12, 4 + i - i / 3 * 3);
  printf("%lld\n", s);
  return 0;
}
