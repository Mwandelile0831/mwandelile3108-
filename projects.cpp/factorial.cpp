#include<iostream>
#include<cmath>
using namespace std;
int main(){
    char choice;
    cout<<"***********PROGRAM TO FIND THE PICTORIAL OF A NUMBER*********"<<endl;
    do{
        int num;
        long factorial;
        cout<<"Enter a number"<<endl;
        cin>>num;
        if (num < 0){
            cout<<"Error! Negative factorial number,doesn't exist"<<endl;
        }
        else if(num == 0 || num <= 1){
            cout<<"Factorial of "<<num<<" is 1"<<endl;
        }
        else{
            for( int i = 2; i < num ;i++){
                factorial *= i;
            }
            cout<<"Factorial of a "<<num<<" is: "<<factorial<<endl;
        }
        cout<<"Do you want to calculate another pictorial?(y/n)"<<endl;
        cin>>choice;
        cout<<endl;
    }
    while(choice == 'y' || choice == 'Y');
        cout<<"Thanks for using our program"<<endl;
        return 0;
    }
