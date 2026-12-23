#include<iostream>
using namespace std;
int main(){
    int marks;
    cout<< "enter number";
    cin>> marks;
    if(marks>=40){
        if(marks>=75){
            cout<< "pass";
        }
        else{
            cout<< "just pass";
        }
    }
    else{
        cout<< "fail";
    }
}