#include <stdio.h>
int pn(int n){
  if (n>=0) {
    printf("Positive: %d\n", n);
  } else {
    printf("Negative: %d\n", n);
  }
}
int main (){
  pn(9);
  return 0;
}