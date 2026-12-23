#include<iostream>
using namespace std;
int spiralmatrix(int arr[][4],int r,int c){
    int st_row=0;
    int en_col=c-1;
    int en_row=r-1;
    int st_col=0;
    while(st_col<=en_col && st_row<=en_row){
        //top--
        for(int i=st_col;i<=en_col;i++){
            cout<<arr[st_row][i]<<",";
        }

        //right--
        for(int i=st_row+1;i<=en_row;i++){
            cout<<arr[i][en_col]<<",";
        }

        //bottom--
        for(int i=en_col-1;i>=st_col;i--){
            cout<<arr[en_row][i]<<",";
        }

        // right--
        for(int i=en_row-1;i>st_row;i--){
            cout<<arr[i][st_col]<<",";
        }
        st_col++;
        st_row++;
        en_col--;
        en_row--;
    }
}
int main(){
    int arr[4][4]={ {1,2,3,4},
                    {5,6,7,8},
                    {9,10,11,12},
                    {13,14,15,16}};
    spiralmatrix(arr,4,4);
}