#include <stdio.h>

void display(int arr[],int n){
    //Traversal
    for(int i=0;i<n;i++)
    {
        printf("%d \t",arr[i]);
    }
    printf("\n");
}

void indDeletion(int arr[],int size,int index){
    //code for deletion
    for(int i=index;i<size-1;i++)
    {
        arr[i]=arr[i+1];
    }
    
}

int main(){
  int arr[100]={1,2,6,78};
  int size=4,element=45,index=0;
  display(arr,size);
  indDeletion(arr,size,index);
  size-=1;
  display(arr,size);

  return 0;
}