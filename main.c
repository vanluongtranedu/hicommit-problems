#include <stdio.h>

int main() {
  int kWh;
  long long tiendien;
  tiendien=0;
  do {
    scanf("Nhap tong so kWh: %d", &kWh);
  } while (kWh<=0);
  if (kWh<=50) {
    tiendien =+ kWh*1678;
    kWh -= 50;
  } else{
    tiendien= kWh*1678;
    kWh=0;
  }
  if (kWh<=100) {
    tiendien =+ kWh*1734;
    kWh -= 50;
  } else {
     tiendien =+ kWh*1734;
     kWh=0;
  }
  if (kWh<=200) {
    tiendien =+ kWh*2014;
    kWh -= 100;
  } else {
     tiendien =+ kWh*2014;
     kWh=0;
  }
  if (kWh<=300){
    tiendien += kWh*2536;
    kWh -= 100;
  } else{
    tiendien += kWh*2536;
    kWh=0;
  }
  if (kWh<=400){
    tiendien+= kWh*2834;
    kWh-=100;
  } else {
    tiendien += kWh*2834;
    kWh=0;
  }
  if (kWh > 0){
    tiendien += kWh*2927;
    kWh = 0;
  }
  printf("%lld", tiendien);
  return 0;
}