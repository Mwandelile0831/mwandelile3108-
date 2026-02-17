#include<iostream>
using namespace std;
class Employee{
	private:
		int salary;
	public:	
		void setSalary(int s){
			salary = s;
		} 
	public:
	    int getSalary(){
		return salary;	
		}
};
int main(){
	int income;
 Employee mysalary;
 cout<<"Enter a new salary"<<endl;
 cin>>income;
   mysalary.setSalary(income);
   cout<<"My salary is: "<<mysalary.getSalary()<<endl;
   return 0;	
}
  
   
