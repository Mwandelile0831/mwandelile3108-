#include<iostream>
#include<string>
  using namespace std;
  class myClass{
  	public:
  		string brand;
  		string model;
  		int year;
  		myClass(string X,string Y,int Z){
  			brand=X;
  			model=Y;
  			year=Z;
		  }
  };
     int main(){
     	myClass obj("BMW","X5",2025);
     	myClass obj2("TOYOTA","HILUX",2024);
     	cout<<"The car of my Father is "<<obj.brand<<" "<<obj.model<<" of the year  "<<obj.year<<endl;
     	cout<<"The car of my own is "<<obj2.brand<<" "<<obj2.model<<" of the year "<<obj2.year<<endl;
     	return 0;
	 }
