#include <iostream>
using namespace std;
int main()
{
    int a[6];

    cout << "Enter 6 numbers: ";
    for (int i = 0; i < 6; i++)
    {
        cin >> a[i];
    }

    cout << "Array elements are:\n";
    for (int i = 0; i < 6; i++)
    {
        cout << a[i] << " ";
    }
    return 0;
}