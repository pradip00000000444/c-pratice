#include <stdio.h> 
int add(){
  int a=12 ,b=13;
  return a+b;
}
int main(){
  int sum = add();
  printf("sum=%d",sum);
  return 0;
}
