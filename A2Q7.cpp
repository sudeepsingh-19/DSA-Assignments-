
#include <iostream>
using namespace std;

int main()
{
    int a[100], n, count = 0;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements:\n";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    for(int i = 0; i < n - 1; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if(a[i] > a[j])
                count++;
        }
    }

    cout << "Total number of inversions: " << count;

    return 0;
}

