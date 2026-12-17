#include <stdio.h>
float average(float a ,float b, float c){
  float avg = (a+b+c)/3.0;
  return avg;

}
  int main(){
    float result = average(10.0, 20.0, 30.0);
    printf("Average: %.2f\n", result);
    return 0;
  }