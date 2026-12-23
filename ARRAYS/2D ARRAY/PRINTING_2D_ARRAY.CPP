#include<iostream>
using namespace std;
void print2darray(int arr[][4],int r,int c){
    for(int i=0;i<r;i++){
        cout<<"(";
        for(int j=0;j<c;j++){
            cout<<arr[i][j]<<",";
        }
        cout<<")";
    }

}
int main(){
    int num[4][4]={{1,2,3,4},
                    {5,6,7,8},
                    {9,10,11,12},
                    {13,14,15,16}};
    print2darray(num,4,4);

}