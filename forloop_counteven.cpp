#include<iostream>
using namespace std;
int main(){
    int i;
    int count=0;
    for(i=1;i<=10;i++){
        if(i%2==0){
            count+=1;
        }
    }
    cout<< count <<endl;
}