#include <stdio.h>
int main(){

  int size;
  printf("enter the size of array");
  scanf("%d", &size);

  int arr[size];
printf("enter %d elements of array :",size);
  for(int i=0; i<size;i++){
  scanf("%d\n",&arr[i]);
  }

for(int i=0; i<size; i++){
  printf("%d",arr[i]);
  }
  return 0;
}