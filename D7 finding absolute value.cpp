#include <iostream>

using namespace std;

int main()
{
    int x;
    cout << "Enter a value to find it's absolute value: ";
    cin>>x;
    if(x>=0) cout <<"The absolute value is: " <<x;
    else if(x<0) cout << "The absolute value is: " << -x;
    return 0;
}
