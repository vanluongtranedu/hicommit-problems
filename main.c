#include <stdio.h>

int main(){
  int w, h;
  float bmi;
  w, h = 0;
  do {
  scanf("%d %d", &w, &h);
  } while (w>0 && w<=500 && h>0 && h <=500);
  bmi = w/((h/100)*(h/100));
  if (bmi<18.5){
    puts("UNDERWEIGHT");
  } else if(bmi<25){
      puts("NORMAL");
  } else if(bmi<30){
      puts("OVERWEIGHT");
  } else{
      puts("OBESE");
  }
  return 0;
}