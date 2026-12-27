#include <stdio.h>
int main(void) {
  long long best = 0, who = 0;
  for (long long i = 1; i < 1000000; i++) {
    long long n = i, k = 0;
    while (n != 1) {
      if (n - n / 2 * 2 == 0) n = n / 2; else n = 3 * n + 1;
      k++;
    }
    if (k > best) { best = k; who = i; }
  }
  printf("%lld\n%lld\n", best, who);
  return 0;
}
