#include <iostream>

using namespace std;

int main()
{
    int l, b, area, peri;
    cout << "Enter length of a rectangle: ";
    cin >> l;
    cout << "Enter breadth of a rectangle: ";
    cin >> b;
    area= l*b;
    peri = 2*(l+b);
    if(area>peri){cout << "Area is greater than the perimeter";}
    else{cout << "Area is smaller than perimeter";}

    return 0;
}







