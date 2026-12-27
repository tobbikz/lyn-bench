#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(void) {
  char *s = malloc(1 << 22);
  char *u = malloc(1 << 22);
  strcpy(s, "alpha,beta,gamma,delta,epsilon,");
  for (int k = 0; k < 11; k++) { strcpy(u, s); strcat(s, u); }
  int n = (int)strlen(s);
  long long t = 0, w = 0;
  for (int r = 0; r < 200; r++) {
    int a = 0;
    for (int i = 0; i < n; i++) {
      if (s[i] == ',') {
        if (i - a == 5 && strncmp(s + a, "gamma", 5) == 0) w++;
        a = i + 1;
        t++;
      }
    }
  }
  printf("%lld\n%lld\n", t, w);
  free(s);
  free(u);
  return 0;
}
