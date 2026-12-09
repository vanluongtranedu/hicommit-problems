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
    kWh -= 50
  } else{
    tiendien= kWh*1678;
    k=0;
  }
  if (kWh<=100) {
    tiendien =+ kWh*1734;
    k -= 50
  } else {
     tiendien =+ kWh*1734;
     k=0;
  }
  if (kWh<=200) {
    tiendien =+ kWh*2014;
    k -= 100
  } else {
     tiendien =+ kWh*2014;
     k=0;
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
    k-=100
  } else {
    tiendien += kWh*2834;
    k=0;
  }
  if (kWh > 400){
    tiendien += kWh*2927
    k = 0;
  }
  printf("%lld", tiendien)
  return 0;
}