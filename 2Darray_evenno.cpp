#include<iostream>
using namespace std;
int main(){
    int i;
    int j;
    int arr[3][3]={{7,3,10},{15,27,16},{24,9,4}};
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(arr[i][j]%2==0){
                cout<< (arr[i][j]) <<endl;
            }
        }
    }
}