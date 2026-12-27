#include <stdio.h>
#include <stdlib.h>
int main(void) {
  double *xs = malloc(sizeof(double) * 100000);
  double x = 0.5;
  for (int i = 0; i < 100000; i++) { xs[i] = x; x = x * 1.0001; }
  double t = 0.0;
  for (int r = 0; r < 500; r++)
    for (int i = 0; i < 100000; i++) t += xs[i] * 0.5;
  printf("%.17g\n", t);
  free(xs);
  return 0;
}
