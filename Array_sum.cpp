#include<iostream>
using namespace std;
int main(){
    int arr[5]={21,53,92,44,19};
    int sum=0;
    int i;
    for(i=0;i<5;i++){
        sum+=arr[i];
    }
    cout<< sum;
}