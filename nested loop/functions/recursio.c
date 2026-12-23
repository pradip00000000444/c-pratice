#include <stdio.h>
void printhello(int n); 


int main() {
 printhello(5);
return 0;
}  
void printhello(int n)
{
  if (n==0){
    return;
  }
  
    printhello(n-1);
      printf("Hello World\n");
}