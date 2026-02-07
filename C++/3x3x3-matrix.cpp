#include <iostream>
using namespace std;

int main()
{
    int a[3][3][3];
    cout << "Enter matrix elements:\n";
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            for (int k = 0; k < 3; k++)

            {
                cin >> a[i][j][k];
            }
        }
    }
    cout << "Matrix is:\n";
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            for (int k = 0; k < 3; k++)

            {
                cout << a[i][j][k] << " ";
            }
        }
        cout << endl;
    }
    return 0;
}
