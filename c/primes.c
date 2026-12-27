#include <stdio.h>
static int prime(long long n) {
  if (n < 4) return n > 1;
  if (n - n / 2 * 2 == 0) return 0;
  for (long long d = 3; d * d <= n; d += 2)
    if (n - n / d * d == 0) return 0;
  return 1;
}
int main(void) {
  long long c = 0;
  for (int i = 0; i < 1000000; i++) if (prime(i)) c++;
  printf("%lld\n", c);
  return 0;
}
