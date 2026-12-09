#include <stdio.h>

int main() {
  int kWh;
  long long tiendien;
  tiendien=0;
  kWh=0;
  do {
    scanf("%d", &kWh);
  } while (kWh<0);
  
  if (kWh<=50) {
    tiendien = kWh*1678;
  } else if(kWh<=100){
    tiendien = 50*1678 + (kWh-50)*1734;
  } else if(kWh<=200){
    tiendien = 50*1678 + 50*1734 + (kWh-100)*2014;
  } else if(kWh<=300){
    tiendien = 50*1678 + 50*1734 + 100*2014 + (kWh-200)*2536;
  }  else if(kWh<=400){
    tiendien = 50*1678 + 50*1734 + 100*2014 +  100*2536 + (kWh-300)*2834;
  } else{
    tiendien = 50*1678 + 50*1734 + 100*2014 + 100*2536+ 100*2834 + (kWh-400)*2927;
  }
  printf("%lld", tiendien);
  return 0;
}