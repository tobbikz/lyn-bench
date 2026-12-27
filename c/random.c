#include <stdio.h>
int main(void) {
  long long x = 42, h = 0;
  for (int i = 0; i < 50000000; i++) {
    x = x * 1103515245 + 12345;
    x = x - x / 2147483648LL * 2147483648LL;
    if (x > 1073741824LL) h++;
  }
  printf("%lld\n%lld\n", x, h);
  return 0;
}
