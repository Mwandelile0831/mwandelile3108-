#include<iostream>
using namespace std;
int main(){
char chemistry,biology,physics;
string name [2];
int marks[2],average,sum = 0;
for(int i = 0;i <= 2 ;i++){
    cout<<"Enter name of a student"<<(i+1)<<endl;
    cin>>name[i];
    cout<<endl;
}
cout<<"********MARKS OF MATHEMATICS********"<<endl;
for(int i = 0; i <= 2; i ++){
    cout<<"Enter marks of student of "<<name[i]<<endl;
    cin>>marks[i];
}
for(int i = 0; i <= 2; i++){
    cout<<marks[i];
    cout<<endl;
    sum += marks[i];
average = sum/3;
}
cout<<"Average is "<<average<<endl;

cout<<"********MARKS OF BIOLOGY********"<<endl;
for(int i = 0; i <= 2; i ++){
    cout<<"Enter marks of student of "<<name[i]<<endl;
    cin>>marks[i];
}
for(int i = 0; i <= 2; i++){
    cout<<marks[i];
    cout<<endl;
    sum += marks[i];
average = sum/3;
}
cout<<"Average is "<<average<<endl;

cout<<"********MARKS OF PHYSICS********"<<endl;
for(int i = 0; i <= 2; i ++){
    cout<<"Enter marks of student of "<<name[i]<<endl;
    cin>>marks[i];
}
for(int i = 0; i <= 2; i++){
    cout<<marks[i];
    cout<<endl;
    sum += marks[i];
average = sum/3;
}
cout<<"Average is "<<average<<endl;
return 0;
}
