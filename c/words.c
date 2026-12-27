#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define N 4096
static unsigned long long fnv(const char *s) {
  unsigned long long h = 14695981039346656037ULL;
  for (; *s; s++) { h ^= (unsigned char)*s; h *= 1099511628211ULL; }
  return h;
}
int main(void) {
  char *ws[3000];
  for (int i = 0; i < 3000; i++) {
    ws[i] = malloc(32);
    sprintf(ws[i], "word%d", i * 7);
  }
  char *keys[N];
  long long vals[N];
  memset(keys, 0, sizeof keys);
  for (int r = 0; r < 300; r++) {
    for (int i = 0; i < 3000; i++) {
      unsigned long long h = fnv(ws[i]) % N;
      while (keys[h] && strcmp(keys[h], ws[i]) != 0) h = (h + 1) % N;
      if (!keys[h]) { keys[h] = ws[i]; vals[h] = 0; }
      vals[h]++;
    }
  }
  unsigned long long h = fnv("word77") % N;
  while (keys[h] && strcmp(keys[h], "word77") != 0) h = (h + 1) % N;
  printf("%lld\n", keys[h] ? vals[h] : 0);
  return 0;
}
