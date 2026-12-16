#include <stdio.h>

int main() {
  int n, m, i, j;
  scanf("%d %d", &n, &m);
  for (i=0; i<m; i+=1){
    for (j=0; j<n; j+=1){
      printf("*");
    }
    printf("\n");
  }
  return 0;
}