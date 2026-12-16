#include <stdio.h>

int main() {
  long long n;
  int  tong=0;
  scanf("%lld", &n);
  while(n>0){
    tong+= n%10;
    n /=10;
  }
  printf("%d", tong);
  return 0;
}