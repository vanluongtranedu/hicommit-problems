#include <stdio.h>
#include <math.h>
int main(){
  int n, i, canhai, dem=0;
  scanf("%d", &n);
  if (n<2){
    printf("No");
    return 0;
  }
  canhai= (int)sqrt(n);
  if (n>=2){
    for (i=2; i<=canhai; i+=1){
      if (n%i==0){
        dem+=1;
        break;
      }
    }
  }
  if (demm==0){
    printf("Yes");
  }else{
    printf("No");
  }
  return 0;
}