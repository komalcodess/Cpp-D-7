#include <iostream>

using namespace std;

int main()
{
    int a, b, c;
    cout << "Enter a: "<< endl;
    cin >> a;
     cout << "Enter b: "<< endl;
    cin >> b;
     cout << "Enter c"<< endl;
    cin >> c;
    if(a+b>c && b+c<a && c+a>b){cout << "The entered lengths can make a triangle: " ;}
    else{cout <<"The entered sides can not make a triangle";}
    return 0;
}
