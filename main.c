#include <stdio.h>
int main(){
  int w, h;
  float bmi;
  w=0, h = 0;
  scanf("%d %d", &w, &h);
  bmi = w/((h/100.0f)*(h/100.0f));
  if (bmi <18.5){
    printf("UNDERWEIGHT");
  } else if (bmi <25){
      printf("NORMAL");
  } else if (bmi <30){
      printf("OVERWEIGHT");
  } else if (bmi >=30){
      printf("OBESE");
  }
  return 0;
}