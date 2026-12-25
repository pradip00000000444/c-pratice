#include <stdio.h>
int main(){
  int sum(int arr[],int n);
  float avg(int arr[],int n);
  int max(int arr[],int n);
  int min(int arr[],int n);

  int size;
  printf("enter the size of array");
  scanf("%d", &size);

  int arr[size];
printf("enter %d elements of array :",size);
  for(int i=0; i<size; i++){
  scanf("%d",&arr[i]);
  }
      printf("sum= %d\n",sum(arr,size));
      printf("avg= %.2f\n",avg(arr,size));
        printf("min= %d\n",min(arr,size));
      printf("max= %d\n",max(arr,size));
  return 0;
}
  int sum(int arr[],int n){
 int sum =0;
 for( int i=0; i<n;i++){
  sum += arr[i];
 }
 return sum;
}

  float avg(int arr[],int n){
  int s = sum(arr,n);
   return (float)s/n;
  }
  int min(int arr[],int n){
   int minel= arr[0];
    for (int i=0; i<n; i++){
      if (arr[i]< minel){
        minel= arr[i];
      }
  }
    return minel;
}
  int max(int arr[],int n){
   int maxel= arr[0];
    for (int i=0; i<n; i++){
      if (arr[i]> maxel){
        maxel= arr[i];
      }
    }
      return maxel;
  }
  