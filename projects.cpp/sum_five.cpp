#include<iostream>
using namespace std;
int main(){
int a[5];
int sum = 0;
for(int i = 0; i < 5 ; i++){
    cout<<"Enter value of five numbers"<<(i+1)<<endl;
    cin>>a[i];
    sum += a[i];
}
if (sum > 10){
    cout<<"The sum is greater than 10"<<endl;
}
else{
    cout<<"The sum is less than 10"<<endl;
}
  cout<<"The value of a sum is: "<<sum<<endl;
  return 0;
}
