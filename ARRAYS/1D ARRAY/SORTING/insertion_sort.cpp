#include<iostream>
using namespace std;
void insertion_sort(int arr[],int n){
    for(int i=1;i<n;i++){
        int curr=i;
        int prev=i-1;
        while(prev>=0 && arr[prev]>arr[curr]){
            swap(arr[prev],arr[curr]);
            prev --;
            curr --;
        }
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<",";
    }
}
int main(){
    int arr[13]={15,13,7,96,100,25,56,36,55,42,10,13,5};
    insertion_sort(arr,13);
}