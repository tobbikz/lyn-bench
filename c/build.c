#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(void) {
  long long t = 0;
  for (int r = 0; r < 20; r++) {
    size_t n = 0, cap = 16;
    char *s = malloc(cap);
    s[0] = 0;
    for (int i = 0; i < 200000; i++) {
      if (n + 3 > cap) { cap *= 2; s = realloc(s, cap); }
      s[n++] = 'a'; s[n++] = 'b'; s[n] = 0;
    }
    t += (long long)n;
    free(s);
  }
  printf("%lld\n", t);
  return 0;
}
