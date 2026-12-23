#include<iostream>
using namespace std;
int main(){
    cout<< "hello word" <<endl;
    goto print;
    cout<< "this will be skipped" <<endl;
    print:
    cout<< "code completed" <<endl;
}