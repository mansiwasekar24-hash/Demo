#include<iostream>
using namespace std;
void print(int i){
    if(i%2==0){
        cout<< "even";
    }
    else{
        cout<< "odd";
    }
}
int main(){
    print(10);
}