#include<iostream>
using namespace std;
int main(){
    int i;
    int j;
    int count=0;
    int arr[3][3]={{7,3,10},{15,27,24},{1,6,9}};
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(arr[i][j]%2==0){
                count+=1;
            }
        }
    }
    cout<< count;
}