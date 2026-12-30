#include <stdio.h>
int hieuHaiSo( int a, int b);
int main() {
  int a, b;
  scanf("%d", &a);
  scanf("%d", &b);
  int hieuHaiSo(int a, int b){
    int hieu;
    hieu = a-b;
    return hieu;
  }
  return 0;
}