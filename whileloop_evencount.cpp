#include<iostream>
using namespace std;
int main(){
    int i=1;
    int even=0;
    while(i<=20){
        if(i%2==0){
            cout<< i <<endl ;
        }
        else{
            cout<< even;
        }
        i++;
    }
}