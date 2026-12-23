#include<iostream>
using namespace std;
void take2darrayinput(int arr[][4],int r,int c){
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<r;i++){
        cout<<"(";
        for(int j=0;j<c;j++){
            cout<<arr[i][j]<<",";
        }
        cout<<")";
    }
}
int main(){
    int num[4][4];
    take2darrayinput(num,4,4);
}