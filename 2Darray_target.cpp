#include<iostream>
using namespace std;
int main(){
    int i;
    int j;
    int arr[3][3]={{7,10,3},{15,24,63},{27,15,6}};
    int target=63;
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(arr[i][j]==target){
                cout<< arr[i][j];
            }
        }
    }
}