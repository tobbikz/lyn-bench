#include <stdio.h>
#include <stdlib.h>
int main(void) {
  long long t = 0;
  for (int r = 0; r < 20; r++) {
    long long *xs = malloc(sizeof(long long) * 200000);
    for (int i = 0; i < 200000; i++) xs[i] = i * 3;
    for (int i = 0; i < 200000; i++) t += xs[i];
    t += 200000 + xs[7];
    free(xs);
  }
  printf("%lld\n", t);
  return 0;
}
