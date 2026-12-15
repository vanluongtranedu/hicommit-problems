#include <stdio.h>

int main() {
  float diem;
  if (diem>=9.0){
    printf("A\n");
  }else if (diem<=8.9){
    printf("B+\n");
  }else if (diem<=7.9){
    printf("B\n");
  }else if (diem<=6.9){
    printf("C+\n");
  }else if (diem<=6.4){
    printf("C\n");
  }else if (diem<=4){
    printf("D\n");
  }else{
    printf("F\n");
  }
  return 0;
}