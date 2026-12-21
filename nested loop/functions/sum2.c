#include  <stdio.h>
// int sum(int a, int b);
// void hellowolrd();
// int max(int a, int b);
// int min(int a, int b);
void swap(int a , int b);
int main(){

// printf("sum is %d\n",sum(10,20));
// printf("max is %d\n",max(10,20));
// printf("min is %d\n",min(10,20));
int a = 10, b = 20;
printf("before swap a=%d  and b=%d\n",a,b);
swap (a,b);
printf("after swap a=%d  and b=%d\n",a,b);
// hellowolrd(); 
}
// int sum(int a, int b)
// {
//   return a+b;
// }
// void hellowolrd(){
//   for(int i=0;i<10;i++){
//   printf("hello world\n");
// }
// }
// int max(int a, int b){
//   return (a>b) ? a:b;
// }
// int min(int a , int b){
//   return (a<b) ? a:b;
// }
void swap(int a , int b)
{
  int tem=a;
  a=b;
  b=tem;
  printf("inside function  a=%d  and b=%d\n",a,b);
}