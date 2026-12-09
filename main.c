#include <stdio.h>
int main(){
  int w, h;
  float bmi;
  w, h = 0;
  do {
  scanf("%d %d", &w, &h);
  } while (w>0 || w<=500 || h>0 || h <=500);
  
  bmi = w/((h/100.0f)*(h/100.0f));
  if (bmi<18.5){
    printf("UNDERWEIGHT");
  } else if (bmi<25){
      printf("NORMAL");
  } else if (bmi<30){
      printf("OVERWEIGHT");
  } else{
      printf("OBESE");
  }
  return 0;
}