#include<iostream>
using namespace std;
int main(){
    int arr[5]={10,27,31,15,24};
    int even=0;
    int i;
    for(i=0;i<5;i++){
        if(arr[i]%2==0){
            even+=1;
        }
    }    
        cout<<even <<endl;
}