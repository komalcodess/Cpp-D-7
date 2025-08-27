#include <iostream>

using namespace std;

int main()
{
    int x, y;
    cout << "Enter x coordinate: ";
    cin >> x;
    cout << "Enter y coordinate: ";
    cin >> y;
    if(x>0 && y>0){cout << "The coordinate lies in the first quadrant";}
    else if(x>0 && y<0){cout << "The coordinate lies in the fourth quadrant";}
    else if(x<0 && y<0){cout << "The coordinate lies in the third quadrant";}
    else if(x<0 && y>0){cout << "The coordinate lies in the second quadrant";}
    else if(x==0 && y==0){cout << "The coordinates are in the origin";}
    else if(x==0){cout << "The coordinate lies in the x axis";}
    else if(y==0){cout << "The coordinate lies in the y axis";}

    return 0;
}
