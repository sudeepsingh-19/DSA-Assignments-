
#include <iostream>
using namespace std;

int main()
{
    int a[100], n, temp;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    for(int i = 0; i < n / 2; i++)
    {
        temp = a[i];
        a[i] = a[n - i - 1];
        a[n - i - 1] = temp;
    }

    cout << "Reversed array:\n";
    for(int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}

