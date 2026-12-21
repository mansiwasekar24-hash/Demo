#include<iostream>
using namespace std;
int main(){
    int i=1;
    int n;
    cout<< "enter number";
    cin>> n;
    do{
        cout<< n*i <<endl;
        i++;
    }
    while(i<=10);
}