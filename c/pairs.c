#include <stdio.h>
#include <stdlib.h>
typedef struct { long long x, y; } P;
int main(void) {
  P *ps = malloc(sizeof(P) * 2000);
  for (int i = 0; i < 2000; i++) {
    ps[i].x = i * 7 - i * 7 / 100 * 100;
    ps[i].y = i * 13 - i * 13 / 90 * 90;
  }
  long long t = 0;
  for (int i = 0; i < 2000; i++)
    for (int j = 0; j < 2000; j++) {
      long long dx = ps[i].x - ps[j].x, dy = ps[i].y - ps[j].y;
      if (dx * dx + dy * dy < 500) t++;
    }
  printf("%lld\n", t);
  return 0;
}
