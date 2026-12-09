#include <stdio.h>
int main(){
  float w, h, bmi;
  scanf("%f %f", &w, &h);
  bmi = (w*10000.0f)/(h*h);
  if (bmi<18.5){
    printf("UNDERWEIGHT");
  } else if (bmi<25.0f){
      printf("NORMAL");
  } else if (bmi<30.0f){
      printf("OVERWEIGHT");
  } else if(bmi>=30.0f){
      printf("OBESE");
  }
  return 0;
}