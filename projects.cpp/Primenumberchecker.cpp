#include <iostream>
#include <cmath>
using namespace std;
 bool isprime (int n)
      {
       if (n <= 1)
         return false;
       if (n <= 3)
         return true;
       if (n % 2 == 0 || n % 3 == 0)
         return false;
       for (int i = 5 ;i * i <= n ; i++){
         if(n % i == 0  || n % (i + 2) == 0)
          return false;
        }
        return true;
      }
 void printPrimeNumbersUpTo(int limit)
      {
       cout << "Prime numbers up to " << limit << endl;
       for (int i = 2 ; i <= limit ; i++){
         if(isprime(i)){
            cout << i << " ";
         }
       }
       cout << endl ;
      }
      int main ()
      {
          int num,choice;
          cout << " Prime numbers program" << endl;
          cout << "Enter 1.To check if a number is a prime number" << endl;
          cout << "Enter 2.Print all prime numbers up to a limit"  << endl;
          cout << "Enter choice (1 or 2 )" << endl;
          cin  >> choice;

        if (choice == 1){
            cout << " Enter a number " << endl;
            cin  >> num ;
            if (isprime(num))
                cout << num << " is a prime number " << endl;
            else
                cout << num << " is not a prime number " << endl;
        }
        else if (choice == 2){
            cout << "Enter a limit " << endl;
            cin  >> num ;
            printPrimeNumbersUpTo(num);
        }
        else {
            cout << " Invalid choice " << endl;
        }
        return 0;
      }
