#include <stdio.h>
#include <stdlib.h>
int main(void) {
  long long *a = malloc(sizeof(long long) * 10000);
  long long *b = malloc(sizeof(long long) * 10000);
  for (int i = 0; i < 10000; i++) { a[i] = i; b[i] = i + 5; }
  long long t = 0;
  for (int r = 0; r < 5000; r++) {
    long long s = 0;
    for (int i = 0; i < 10000; i++) s += a[i] * b[i];
    t += s / 1000;
  }
  printf("%lld\n", t);
  free(a); free(b);
  return 0;
}
