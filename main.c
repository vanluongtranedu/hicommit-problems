#include <stdio.h>

int main() {
  int i, n;
  int sum=0;
  scanf("%d", &n);
  while (i<=n) {
    sum = sum+i;
    i++;
  }
  printf("%d", sum);
  return 0;
}