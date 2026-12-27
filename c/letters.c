#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(void) {
  char *s = malloc(1 << 22);
  char *u = malloc(1 << 22);
  strcpy(s, "the quick brown fox jumps over the lazy dog, ");
  for (int k = 0; k < 14; k++) { strcpy(u, s); strcat(s, u); }
  int n = (int)strlen(s);
  long long t = 0;
  for (int r = 0; r < 100; r++)
    for (int i = 0; i < n; i++) if (s[i] == 'o') t++;
  printf("%lld\n", t);
  free(s);
  free(u);
  return 0;
}
