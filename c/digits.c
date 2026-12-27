#include <stdio.h>
static long long sumd(long long n) {
  long long s = 0;
  while (n > 0) { s += n - n / 10 * 10; n /= 10; }
  return s;
}
int main(void) {
  long long t = 0;
  for (int i = 0; i < 5000000; i++) t += sumd(i);
  printf("%lld\n", t);
  return 0;
}
