
#include <iostream>
using namespace std;

int main()
{
    int n, a[100];

    cout << "Enter order of matrix: ";
    cin >> n;

    cout << "Enter diagonal elements:\n";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    cout << "Diagonal Matrix:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i == j)
                cout << a[i] << " ";
            else
                cout << "0 ";
        }
        cout << endl;
    }

    return 0;
}
