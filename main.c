#include <stdio.h>

int main() {
  long long a, b, tam;
  scanf("%lld %lld", &a, &b);
  while (b!=0){
    tam= a%b;
    a=b;
    b=tam;
  }
  printf("%lld", a);
  return 0;
}