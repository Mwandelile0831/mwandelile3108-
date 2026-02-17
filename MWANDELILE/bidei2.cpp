#include<iostream>
#include<string>
#include<cmath>
using namespace std;
               int main(){
               	cout<<"BIRTHDAY PARTY:31,08,2025"<<endl;
               	cout<<"BIRTHDAY PARTY MANAGEMENT SYSTEM"<<endl;
               	int numFriends;
               	cout<<"How many FRIENDS will be present"<<endl;
               	cin>>numFriends;
               	if(numFriends<=0){
               		cout<<"NOTE:ALERT,Number of FRIENDS MUST BE ATLEAST 10"<<endl;
               		return 0; } 
					   //CREATION OF MEMORY SPACE FOPR BIRTHPARTY MANAGEMENT SYSTEM
					   string* friends=new string[numFriends];
					   //MOST VALUABLE PERSONS[V.V.I.P]
					   for(int i=0;i<numFriends;i++){
					   	cout<<"Enter names for V.V.I.P"<<(i+1)<<endl;
					   	cin>>friends[i];
					   	cout<<"NAMES OF V.V.I.P CHECKED IN,ARE AS FOLLOWS"<<endl;
					   	for(int i=0;i<numFriends;i++){
					   		cout<<friends[i]<<endl;}
					   		delete[]friends;
					   		return 0;
					   }
			   }
