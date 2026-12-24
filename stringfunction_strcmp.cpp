#include<iostream>
#include<string.h>
using namespace std;
int main(){
    char str1[10]="Laxman";
    char str2[10]="Wasekar";
    if(strcmp(str1,str2)==10){
        cout<< ("string equal");
    }
    else{
        cout<< ("string not equal");
    }
    return 0;
}