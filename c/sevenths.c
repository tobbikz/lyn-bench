#include <stdio.h>
int main(void) {
  long long s = 0;
  for (long long i = 0; i < 200000000; i++) s = s + (i + i - i / 7);
  printf("%lld\n", s);
  return 0;
}
