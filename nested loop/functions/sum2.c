#include  <stdio.h>
int sum(int a, int b);

int main(){
printf("sum is %d\n",sum(10,20));
printf("sum is %d\n",sum(10,70));
  return 0;
}
int sum(int a, int b)
{
  return a+b;
}