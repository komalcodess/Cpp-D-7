#include <iostream>

using namespace std;

int main()
{
   int n;
   cout << "Enter a number: ";
   cin >> n;
   if(n%5==0 && n%3==0){ cout << "The number is divisible by 5 and 3 both";}
   else if(n%5==0 && !n%3==0){cout << "The number is just divisible by 5 not 3";}
   else if(n%3==0 && !n%5==0){cout << "The number is just divisible by 3 not 5";}
    return 0;
}
