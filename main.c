#include <stdio.h>
int main(){
  float w, h;
  double bmi, tinhmaubmi;
  w=0, h = 0;
  scanf("%f %f", &w, &h);
  tinhmaubmi = (h/100.0f)*(h/100.0f);
  bmi = w/tinhmaubmi;
  if (bmi<18.5){
    printf("UNDERWEIGHT");
  } else if (bmi<24.99999999){
      printf("NORMAL");
  } else if (bmi<30){
      printf("OVERWEIGHT");
  } else if (bmi>30)
      printf("OBESE");
  }
  return 0;
}