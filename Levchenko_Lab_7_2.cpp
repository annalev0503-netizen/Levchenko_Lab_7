#include <iostream>
#include <windows.h>
#include <math.h>

using namespace std;
int main()
{
    double a, b, c=0;
    char op;
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    cout << "Введіть вираз для обрахунку у форматі : a + b:" << endl;
    cin >> a >> op >> b;
    switch (op)
    {
    case '+':
        c = a + b;
        break;
    case '-':
        c = a - b;
        break;
    case '*':
        c = a * b;
        break;
    case '/':
        if (b == 0)
            cout << "На 0 ділити не можна!" << endl;
        c = a / b;
        break;
    default:
        break;
    }
    cout << "Результат = " << c << endl;
}
