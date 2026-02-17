#include<iostream>
#include<cmath>
using namespace std;
float progression(float G1,float r,float n){
  float Gn;
        Gn = G1*pow(r,n-1);
  return Gn;
  }
  int main(){
  float a,b,c,d;
  cout<<"Enter the value of (a,b,c)"<<endl;
  cin>>a>>b>>c;
  d = progression(a,b,c);
  cout<<"nth term of Geometric progression is: "<<d<<endl;
  return 0;
  }
