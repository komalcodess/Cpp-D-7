#include <iostream>

using namespace std;

int main()
{

    int x;
    cout << "Enter a positive number: ";
    cin>>x;
    if(x>0 && x%2==0){
        cout << "The number is a even number";
      }  else if(x<0 && x%2==0){
      cout << "The number is not a positive number";
    } else if (x>0 && !x%2==0;) {
    cout << "The number is an odd number"; }
    else if(x<0 && !x%2==0;){
        cout << "the number is a negative number";
    }

    return 0;
}



