#include <stdio.h>
static long long gcd(long long a, long long b) {
  while (b != 0) { long long t = a - a / b * b; a = b; b = t; }
  return a;
}
int main(void) {
  long long s = 0;
  for (int i = 1; i < 3000; i++)
    for (int j = 1; j < 1000; j++) s += gcd(i, j);
  printf("%lld\n", s);
  return 0;
}
