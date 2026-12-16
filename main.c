#include <stdio.h>

int main() {
  int n, slam, slduong, slkhong, i, x;
  slam=0;
  slduong=0;
  slkhong=0;
  scanf("%d", &n);
  for (i=0; i<=n; i+=1){
    scanf("%d", &x);
    if (x>0){
      slduong++;
    }else if(x<0){
      slam++;
    }else{
      slkhong++;
    }
    printf("%d %d %d", &slduong, slam, slkhong);
  }
  return 0;
}