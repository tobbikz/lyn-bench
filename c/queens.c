#include <stdio.h>
static long long put(long long all, long long cols, long long l, long long r) {
  if (cols == all) return 1;
  long long n = 0;
  for (long long bit = 1; bit <= all; bit *= 2) {
    if (cols / bit - cols / bit / 2 * 2 == 0
        && l / bit - l / bit / 2 * 2 == 0
        && r / bit - r / bit / 2 * 2 == 0)
      n += put(all, cols + bit, (l + bit) * 2, (r + bit) / 2);
  }
  return n;
}
int main(void) { printf("%lld\n", put(511, 0, 0, 0)); return 0; }
