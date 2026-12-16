#include <stdio.h>

int main() {
  long long n;
  int count=0;
  scanf("%lld", &n);
  if (n==0){
    return 0;
  } 
  if (n<0){
    n= -n;
  }
  while (n>0){
    n = n/10;
    count+=1;
  }
  printf("%d", count);
  return 0;
}