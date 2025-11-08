#include <stdio.h>
int binarySearch(int arr[],int n,int key);
int recBinary(int arr[],int key,int start,int end);
int main(){
    int arr[]={21,22,23,24,25,26};
    int ans=binarySearch(arr,6,222);
    //printf("%d\n",ans);
    int ans2=recBinary(arr,26,0,5);
    printf("%d\n",ans2);
}

int binarySearch(int arr[],int n,int key){
    int start=0,end=n-1;
    while(start<=end){
        int mid=(start+end)/2 ; //(start +(end-start)/2) To Avoid Overflow due to int Max
        if(key>arr[mid])
        {
            start=mid+1;//2nd Half
        }
        else if(key < arr[mid]){
            end=mid-1; //1st Half
        }
        else {
            return mid;
        }
    }
    return -1;
}
int recBinary(int arr[],int key,int start,int end){
    if(start<=end){
    int mid=start+(end-start)/2;
    if(key>arr[mid]){
        return recBinary(arr,key,mid+1,end);
    }
    else if(key<arr[mid]){
        return recBinary(arr,key,start,mid-1);
    }
    else{
        return mid;
    }
}
return -1;
}
// Worst Case:-O(logn)
// Space Complexity :-O(1)