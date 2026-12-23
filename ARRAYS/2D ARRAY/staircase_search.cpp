#include<iostream>
using namespace std;
int staircase_search(int arr[][8],int r,int c,int key){
    int m=r-1;
    int n=0;
    while(m>=0 && n<c){
        int cell=arr[m][n];
        if(arr[m][n]==key){
            cout<<"found";
            cout<<m<<","<<n;
            return 0;
        }
        else if(key>cell){
            n++;
        }
        else if(key<cell){
            m--;
        }
    }
    cout<<"not found";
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

staircase_search(arr,8,8,37);
}
