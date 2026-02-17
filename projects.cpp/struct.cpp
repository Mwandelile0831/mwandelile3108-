#include<iostream>
#include<string>
#include<cstdio>
#include<iomanip>
using namespace std;
struct StudentInfo {
    char fullName[];
    char collegeName[];
    char emailAddress[];
    char Tribal[];
    int age;
};
int main() {
    StudentInfo student1;
    int number[10];
    cout <<"Enter total number of students"<<endl;
    //int i ;
    for (int i = 0;i < 10;i++) {
        cin >> number[i];
    }
    return 0;
}

// Created by HomePC on 1/12/2026.
//