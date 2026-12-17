#include <stdio.h>
int mul(int a , int b){
  return a*b;
} 
int main (){
  int result = mul(10,8);
  printf("%d",result);
  return 0;
}