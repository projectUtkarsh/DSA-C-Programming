#include <stdio.h>
void LinearSearch(int arr[],int n,int key);

int main(){
    int arr[10]={60,61,62,63,64,65,66,67,68,69};
    LinearSearch(arr,10,68);
}
void LinearSearch(int arr[],int n,int key)
{
 int i;
 for(int i=0;i<n;i++)
 {
   if(arr[i]==key){
    printf("Element found at index %d",i);
    break;
   }
 }
   if(i==n){
    printf("Element not found");
   }
}
// Worst Case:-O(n);
// Best Case:-O(1);
// Average Case:- Sum of All the Cases/No.of Cases
// 1+2+3+...n/n