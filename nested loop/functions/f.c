#include <stdio.h>
int fact(int n);
int main(){
  printf("factorial of number is :%d",fact(5));
  return 1;
}
int fact(int n){
if (n==1){
  return 1;
}
  return n*fact(n-1);
}