#include<iostream>
using namespace std;
int binarysearch(int arr[],int n,int key){
    int start=0;
    int end=n-1;
    while(start<=end){
        int mid=(start+end)/2;
        if(arr[mid]==key){
            cout<<"key found at: ";
            return mid;
        }
        else if(key>arr[mid]){
            start=mid+1;
        }
        else{
            end=mid-1;
        }
    }
}
int main(){
    int arr[9]={1,3,9,12,13,16,17,19,22};
    cout<<binarysearch(arr,9,9);
}
