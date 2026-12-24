#include<iostream>
using namespace std;
int main(){
    int i;
    int j;
    int arr[3][3]={{7,3,10},{15,24,27},{63,31,6}};
    int min = arr[0][0];
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(arr[i][j]<min){
                min=arr[i][j];
            }
        }
    }
    cout<< min;

}