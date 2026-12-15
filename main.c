#include <stdio.h>

int main() {
  float diem;
  if (diem<4.0){
    printf("F");
  }else if (diem<=4.9){
    printf("D");
  }else if (diem<=5.4){
    printf("D+");
  }else if (diem<=6.4){
    printf("C");
  }else if (diem<=6.9){
    printf("C+");
  }else if (diem<=7.9){
    printf("B");
  }else if (diem<=8.9){
    printf("B+");
  }else{
    printf("A");
  }
  return 0;
}