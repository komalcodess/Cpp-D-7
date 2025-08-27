#include <iostream>

using namespace std;

int main()
{
    int x;
    cout << "Enter a number: ";
    cin >> x;
    if(x>0 && x%2==0){
        cout << "The number is an even positive number";
    } else if(x>0 && !x%2==0){
        cout << "The number is an odd positive number";
    } else{
        cout << "The number is not a positive number";
        }

    return 0;
}



























