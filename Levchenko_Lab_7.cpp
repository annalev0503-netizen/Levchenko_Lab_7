#include <iostream>
#include <windows.h>
#include <math.h>

using namespace std;
int main()
{
    double x, y;
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    cout << "Введіть х: ";
    cin >> x;
    if (x <= 0)
        y = sin(cos(x));
    else
        y = cos(log(x));
    cout << "y = " << y << endl;
}
