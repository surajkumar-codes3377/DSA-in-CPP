#include<iostream>
using namespace std;
void Bubble_sort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<",";
    }
}
int main(){
    int arr[13]={15,13,7,96,100,25,56,36,55,42,10,13,5};
    Bubble_sort(arr,13);
}