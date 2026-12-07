#include <stdio.h>
int main(){
  int i,j, n=5;
  for (i=1; i<=5;i++){
    for(j=1;j<=2*n;j++){
       if(i==j || i+j == 2*n) 
       printf("*");
       else 
       printf(" ");
    }
    printf("\n");
  }
  return 0;
}