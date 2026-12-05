#include <iostream>
using namespace std;

int main()
{
    int a[100], n, k, choice, temp;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    cout << "Enter K: ";
    cin >> k;

    cout << "1. Left Rotation\n";
    cout << "2. Right Rotation\n";
    cout << "Enter choice: ";
    cin >> choice;

    k = k % n;

    if(choice == 1)
    {
        for(int i = 0; i < k; i++)
        {
            temp = a[0];

            for(int j = 0; j < n - 1; j++)
                a[j] = a[j + 1];

            a[n - 1] = temp;
        }
    }
    else if(choice == 2)
    {
        for(int i = 0; i < k; i++)
        {
            temp = a[n - 1];

            for(int j = n - 1; j > 0; j--)
                a[j] = a[j - 1];

            a[0] = temp;
        }
    }
    else
    {
        cout << "Invalid choice";
        return 0;
    }

    cout << "Rotated array:\n";
    for(int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}

