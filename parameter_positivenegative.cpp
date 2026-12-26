#include<iostream>
using namespace std;
void print(int n){
    if(n>0){
        cout<< "positive";
    }
    else{
        cout<< "negative";
    }
}
int main(){
    print(-10);
}