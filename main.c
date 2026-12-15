#include <stdio.h>

int main() {
  #include<stdio.h>
int main(){
    float diem;
    do{
        printf("Nhap diem bang so thuc: ")
        scanf("%f", &diem);
    }while(diem<=0.0||diem<=10.0);
     if (diem<4){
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
      }else if (diem<=8.4){
        printf("B+");
      }else if (diem<=10){
        printf("A");

  return 0;
}