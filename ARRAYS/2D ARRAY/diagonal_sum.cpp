#include<iostream>
using namespace std;
int diagonalsum(int arr[][3],int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i][i];
        if(i!=n-i-1){
            sum+=arr[i][n-i-1];
        }
            
    }
    return sum;
}
int main(){
     int num[3][3]={{1,2,3},
                    {5,6,7},
                    {9,10,11}};
    cout<<diagonalsum(num,3);
}
