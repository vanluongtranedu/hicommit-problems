#include <stdio.h>

int main() {
  double quangduong, tienphi;
  do{
    scanf("%lf", &quangduong);
  } while(quangduong<=0);
  if (quangduong<=1){
    tienphi= quangduong*15000;
  } else if (quangduong <=5){
    tienphi= 15000 + (quangduong-1)*13000;
  } else {
    tienphi= 15000 + 4*13000 + (quangduong-5)*11000;
  }
  printf("%d", (int)tienphi);
  return 0;
}