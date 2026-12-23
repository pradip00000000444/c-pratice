#include <stdio.h>
void solve(int n);
 
int main(){
solve(5);
return 0;
}
void solve(int n){
  if(n==0){
    return;
  }
  printf("%d\n", n);
  solve(n-1);
}
