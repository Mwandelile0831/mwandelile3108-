#include<iostream>
#include<iomanip>
using namespace std;
void swapNum(int &x,int &y )
{
int z = x;
    x = y;
	y = z;
} 
int main()
{
	int first_number  = 100;
	int second_number = 200;
	cout<<"----------------"<<"Before swap"<<"----------------"<<"\n";
	cout<<first_number<<second_number<<endl;
	cout<<"----------------"<<"After swap"<<"----------------"<<"\n";
	swapNum(first_number,second_number);
	cout<<left<<setw(20)<<first_number<<right<<setw(20)<<second_number<<endl;
	return 0;
} 
