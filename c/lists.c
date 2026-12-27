#include <stdio.h>
#include <stdlib.h>
int main(void) {
  long long *xs = malloc(sizeof(long long) * 1000000);
  for (int x = 0; x < 1000000; x++) xs[x] = x;
  long long t = 0;
  for (int k = 0; k < 50; k++)
    for (int x = 0; x < 1000000; x++) t += xs[x];
  printf("%lld\n", t);
  free(xs);
  return 0;
}
