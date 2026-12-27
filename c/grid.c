#include <stdio.h>
#include <stdlib.h>
int main(void) {
  long long **g = malloc(sizeof(long long *) * 300);
  for (int i = 0; i < 300; i++) {
    g[i] = malloc(sizeof(long long) * 300);
    for (int j = 0; j < 300; j++) g[i][j] = i + j;
  }
  long long t = 0;
  for (int r = 0; r < 2000; r++)
    for (int i = 0; i < 300; i++)
      for (int j = 0; j < 300; j++) t += g[i][j];
  printf("%lld\n", t);
  return 0;
}
