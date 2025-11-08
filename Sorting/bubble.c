#include <stdio.h>
void BubbleSort(int arr[],int n);
void PrintArr(int arr[],int n);
int main(){
    int arr[]={27,28,29,30,31,32,33};
    int n=7;
    BubbleSort(arr,7);
    PrintArr(arr,7);
}
void BubbleSort(int arr[],int n) //O(n^2)
{
    for(int i=0;i<n-1;i++){
      int Swapped=0;
      for(int j=0;j<n-i-1;j++){
        int temp;
        if(arr[j]>arr[j+1]){
            temp=arr[j+1];
            arr[j+1]=arr[j];
            arr[j]=temp;
            int Swapped=1;
        }
      }
      if(!Swapped){
        return;
      }
    }
}

void PrintArr(int arr[],int n){
    for(int i=0;i<n;i++){
        printf("%d \t",arr[i]);
    }
}