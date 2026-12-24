#include<iostream>
using namespace std;
int main(){
    int i;
    int j;
    int sum=0;
    int arr[2][2]={{1,2},{3,4}};
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            sum+=arr[i][j];
        }
    }
    cout<< sum;
}