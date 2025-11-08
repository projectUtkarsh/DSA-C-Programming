#include <stdio.h>
// Reverse Comparison for Descending
void SelectionSort(int arr[],int n);
void PrintArr(int arr[],int n);
int main(){
    int arr[]={27,18,29,10,31,12,33};
    int n=7;
    SelectionSort(arr,7);
    PrintArr(arr,7);
}
void SelectionSort(int arr[],int n){ //O(n^2)
    for(int i=0;i<n-1;i++){
         int smallestIdx=i;
         for(int j=i+1;j<n;j++){
           if(arr[j]<arr[smallestIdx]){
            smallestIdx=j;
           }
         }
         int temp;
         temp=arr[i];
         arr[i]=arr[smallestIdx];
         arr[smallestIdx]=temp;
    }
}
void insertionSort(int arr[],int n){//O(n^2)
    for(int i=1;i<n;i++){
        int curr=arr[i];
        int prev=i-1;

        while(prev>=0 && arr[prev]>curr){
            arr[prev+1]=arr[prev];
            prev--;
        }
        arr[prev+1]=curr;
    }
}
void PrintArr(int arr[],int n){
    for(int i=0;i<n;i++){
        printf("%d \t",arr[i]);
    }
}