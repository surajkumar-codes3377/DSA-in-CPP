#include<iostream>
using namespace std;
int binarysearch(int arr[][8],int n,int key){
    for(int i=0;i<n;i++){
        int start=0;
        int end=n-1;
        while(start<=end){
            int mid=(start+end)/2;
            if(arr[i][mid]==key){
                cout<<"key found at: "<<i<<",";
                return mid;
            }
            else if(arr[i][mid]<key){
                start=mid+1;
            }
            else{
                end=mid-1;
            }
        }
    }cout<<"key not found";
     return -1;
}
int main(){
    int arr[8][8]={
    {1,  4,  7,  11, 15, 20, 25, 30},
    {2,  5,  8,  12, 19, 24, 29, 35},
    {3,  6,  9,  16, 22, 27, 33, 40},
    {10, 13, 14, 17, 26, 32, 38, 45},
    {18, 21, 23, 28, 34, 39, 44, 50},
    {31, 36, 37, 41, 46, 51, 56, 60},
    {42, 47, 48, 52, 57, 62, 67, 72},
    {49, 54, 55, 61, 66, 71, 76, 81}
};
cout<<binarysearch(arr,8,51);
}