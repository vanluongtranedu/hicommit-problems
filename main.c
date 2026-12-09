#include <stdio.h>

int main(){
  int w, h;
  float bmi;
  w, h =0;
  scanf("%d %d", &w, &h);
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