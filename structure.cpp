#include<iostream>
using namespace std;
struct student{
    int id;
    float marks;
    char name[20];
};

int main(){
    struct student s1={101,72,"Aditya"};
    cout<< s1.id;
    cout<< s1.marks;
    cout<< s1.name;
    return 0;
}