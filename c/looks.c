#include <stdio.h>
#include <stdlib.h>
int main(void) {
  long long *xs = malloc(sizeof(long long) * 20000);
  for (int i = 0; i < 20000; i++) xs[i] = i * 7;
  long long t = 0;
  for (int r = 0; r < 2000; r++) {
    long long k = (r + 17999) * 7;
    int i = 0;
    while (i < 20000 && xs[i] != k) i++;
    t += i;
  }
  printf("%lld\n", t);
  return 0;
}
