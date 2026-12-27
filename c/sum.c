#include <stdio.h>
int main(void) {
  long long s = 0;
  for (long long k = 0; k < 1000000000LL; k++) s += k;
  printf("%lld\n", s);
  return 0;
}
