
#include <iostream>
using namespace std;

int main()
{
    int a[100], n, missing = 0;

    cout << "Enter value of n: ";
    cin >> n;

    cout << "Enter " << n - 1 << " sorted elements:\n";
    for(int i = 0; i < n - 1; i++)
        cin >> a[i];

    for(int i = 0; i < n - 1; i++)
    {
        if(a[i] != i + 1)
        {
            missing = i + 1;
            break;
        }
    }

    if(missing == 0)
        missing = n;

    cout << "Missing number is: " << missing;

    return 0;
}

