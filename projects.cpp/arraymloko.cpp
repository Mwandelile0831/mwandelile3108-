#include<iostream>
#include<iomanip>
using namespace std;
int main(){
cout<<"**********THE ADDITION PROGRAM**********"<<endl;
int sum;
int addition[0];
    addition[1];
    addition[2];
char Choice;
cout<<"Enter first number"<<endl;
cin>>addition[0];
cout<<"Enter second number"<<endl;
cin>>addition[1];
cout<<"Enter third number"<<endl;
cin>>addition[2];
cout<<"YOUR RESULT IS GIVEN BELOW"<<endl;
sum =addition[0] + addition[1] + addition[2];
cout<<"Your sum is:"<<sum<<endl;
if ( sum >= 50 ){
    cout<<"Your result is greater than 50 "<<endl;
}
else if( sum == 50 ){
    cout<<"Your result is equal to 50"<<endl;
}
else if(sum < 50){
    cout<<"Your result is less than 50"<<endl;
}
else{
        cout<<"CHOICES(YES/NO)|CONTINUE OR BREAK"<<endl;
        cin>>Choice;
    if (Choice == 'YES'){
        cout<<"Continue to the program"<<endl;
    }
    else{
        cout<<"Cancel to the programme"<<endl;;
    }
}
cout<<"THANKS FOR COMING TO OUR PROGRAM"<<endl;

return 0;
}
