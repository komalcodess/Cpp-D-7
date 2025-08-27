#include <iostream>

using namespace std;

int main()
{
    int m;
    cout << "Enter your percentage: " << endl;
    cin >> m;
    if(m>82 && m<101){cout <<"VERY GOOD";}
    else if(m>62 && m<81){cout <<"Good";}
    else if(m>42 && m<62){cout<< "Good";}
    else if(m<41){cout<< "FAILED";}
    else {cout << "Invalid percentage";}


    return 0;
}
