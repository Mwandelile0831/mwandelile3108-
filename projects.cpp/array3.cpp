#include <iostream>
using namespace std;
int main() {
    int item [10];
    int sum;
    int largestNum;
    cout<<"Enter the number of items: ";
    for (int i = 0; i < 10; i++) {
        cin>>item[i];
    }
    sum = 0;
    for (int i = 0; i < 10; i++) {
        sum = sum + item[i];
    }
    int maxNum = 0;
    for (int i = 0; i < 10; i++) {
        if (item[maxNum] < item[i]) {
            maxNum = i;
            largestNum = item[maxNum];
        }
    }
    cout <<"The largest number is :"<< largestNum << endl;
    cout<<"Sum is "<<sum<<endl;
    return 0;
}
