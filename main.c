#include <stdio.h>
int main(){
  int n, i, dem=0;
  scanf("%d", &n);
  if (n<2){
    printf("No");
    return 0;
  }
  if (n>=2){
    for (i=2; i*i<=n; i+=1){
      if (n%i==0){
        dem+=1;
        break;
      }
    }
  }
  if (dem==0){
    printf("Yes");
  }else{
    printf("No");
  }
  return 0;
}