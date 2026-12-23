#include<iostream>
using namespace std;
int main(){
    int num;
    cout<< "enter number";
    cin>> num;
    if(num>0){
         if(num%2==0){
            cout<< "positive" <<endl;
            cout<< "even" <<endl;
        }
        else{
            cout<< "odd" <<endl;
            cout<< "positive" <<endl;
        }
    }
    else{
        cout<< "negative" <<endl;
    }
}