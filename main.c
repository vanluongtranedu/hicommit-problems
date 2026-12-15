#include <stdio.h>
int main() {
  int n, giaithua,i;
  giaithua=1;
  scanf("%d", &n);
  for(i=1; i<=n; i+=1){
    giaithua = giaithua*i;
  }
  printf("%d", giaithua);
  return 0;
}