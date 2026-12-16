#include <stdio.h>
#include <math.h>
int main(){
  int canhai =0;
  int n, i, dem;
  dem=0;
  scanf("%d", &n);
  if (n<2){
    printf("No");
  }
  
  canhai=int(sqrt((double)n));
  if (n>=2){
    for (i=2; i<=canhai; i+=1){
      if (n%i==0){
        dem+=1;
      }
    }
  }
  if (n==0){
    printf("Yes");
  }else if (n!=0){
    printf("No");
  }
  return 0;
}