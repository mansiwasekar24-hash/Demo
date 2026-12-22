#include<iostream>
using namespace std;
int main (){
    int i=1;
    int even=0;
    do{
        if(i%2==0){
            even+=1;
        }
        i++;
    }
    while(i<=10);
    cout<< even <<endl;
}