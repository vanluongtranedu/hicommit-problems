#include <stdio.h>

int main() {
  double quangduong, tienphi;
  int tienphaitra;
  tienphaitra=0;
  do{
    scanf("%lf", &quangduong);
  } while(quangduong<=0);
  if (quangduong<=1){
    tienphi= quangduong*15000;
  } else if (quangduong <=5){
    tienphi= 15000 + (quangduong-1)*13000;
  } else {
    tienphi= 15000 + 5*13000 + (quangduong-6)*11000;
  }
  tienphaitra= (int)tienphi;
  printf("%lf", tienphaitra);
  return 0;
}