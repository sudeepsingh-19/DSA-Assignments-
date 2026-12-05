
#include <iostream>
using namespace std;

int main()
{
    int a[100], n;
    int low, high, mid, missing;

    cout << "Enter value of n: ";
    cin >> n;

    cout << "Enter " << n - 1 << " sorted elements:\n";
    for(int i = 0; i < n - 1; i++)
        cin >> a[i];

    low = 0;
    high = n - 2;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == mid + 1)
            low = mid + 1;
        else
            high = mid - 1;
    }

    missing = low + 1;

    cout << "Missing number is: " << missing;

    return 0;
}

