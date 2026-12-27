#include <stdio.h>
#include <stdlib.h>
typedef struct { long long x, y; const char *name; } P;
int main(void) {
  P *ps = malloc(sizeof(P) * 100000);
  for (int i = 0; i < 100000; i++) { ps[i].x = i; ps[i].y = i * 3; ps[i].name = "p"; }
  long long t = 0;
  for (int r = 0; r < 300; r++)
    for (int i = 0; i < 100000; i++) t += ps[i].x * 2 + ps[i].y;
  printf("%lld\n", t);
  free(ps);
  return 0;
}
