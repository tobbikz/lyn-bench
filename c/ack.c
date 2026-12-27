#include <stdio.h>
static long long ack(long long m, long long n) {
  if (m == 0) return n + 1;
  if (n == 0) return ack(m - 1, 1);
  return ack(m - 1, ack(m, n - 1));
}
int main(void) {
  long long s = 0;
  for (int i = 0; i < 400; i++) s += ack(2, 300);
  printf("%lld\n", s);
  return 0;
}
