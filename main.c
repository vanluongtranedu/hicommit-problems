#include <stdio.h>
int main() {
  int n, giaithua,i;
  giaithua=1;
  for (i=1, i<=n, i++){
    giaithua = giaithua*i;
  }
  printf("%d", giaithua);
  return 0;
}