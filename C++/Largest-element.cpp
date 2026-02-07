#include <iostream>
using namespace std;
int main()
{
    int a[3];
    int b;

    for (int i = 0; i < 3; i++)
    {
        cin >> a[i];
    }

    b = a[0];
    for (int i = 1; i < 3; i++)
    {
        if (a[i] > b)
        {
            b = a[i];
        }
    }
    cout << "Largest element is: " << b;

    return 0;
}