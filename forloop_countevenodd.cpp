#include<iostream>
using namespace std;
int main(){
    int i;
    int ecount=0;
    int ocount=0;
    for(i=1;i<=20;i++){
        if(i%2==0){
            ecount+=1;
        }
        else{
            ocount+=1;
        }
    }
    cout<< ocount,ecount;
}