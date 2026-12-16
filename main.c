#include <stdio.h>

int main() {
  long long a, b, tam;
  scanf("%lld %lld", &a, &b);
  while (b!=0){
    tam= a%b;
    a=b;
    b=tam;
  }
  print("%lld", a)
  return 0;
}