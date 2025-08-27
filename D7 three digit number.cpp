#include <iostream>

using namespace std;

int main()
{
    int i;
    cout << "Enter a positive integer: ";
    cin >> i;
    if(i>0 && i>99 && i<1000){cout << "The entered number is a three digit number";
    }
    else if(i<0 && i>99 && i<1000){cout << "The entered number is not a positive one";}
    else{ cout << "The entered digit is not a three digit number";}
    return 0;
}
