
#include <iostream>
using namespace std;

int main()
{
    int n, a[300], k = 0;

    cout << "Enter order of matrix: ";
    cin >> n;

    cout << "Enter tri-diagonal elements:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i - j >= -1 && i - j <= 1)
                cin >> a[k++];
        }
    }

    k = 0;

    cout << "Tri-diagonal Matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i - j >= -1 && i - j <= 1)
                cout << a[k++] << " ";
            else
                cout << "0 ";
        }
        cout << endl;
    }

    return 0;
}

