
#include <iostream>
using namespace std;

int main()
{
    int n, a[500], k = 0;

    cout << "Enter order of matrix: ";
    cin >> n;

    cout << "Enter upper triangular elements:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = i; j < n; j++)
            cin >> a[k++];
    }

    k = 0;

    cout << "Upper Triangular Matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i <= j)
                cout << a[k++] << " ";
            else
                cout << "0 ";
        }
        cout << endl;
    }

    return 0;
}

