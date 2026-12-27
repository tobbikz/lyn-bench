#include <stdio.h>
int main(void) {
  long long c = 0;
  for (int i = 0; i < 20000; i++)
    for (int j = 0; j < 10000; j++)
      if (i < j) c++;
  printf("%lld\n", c);
  return 0;
}
