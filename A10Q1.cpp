
#include <iostream>
using namespace std;

int main()
{
    int n, arr[100];
    int hash[211];
    int duplicate = 0;

    for (int i = 0; i < 211; i++)
        hash[i] = -1;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    for (int i = 0; i < n; i++)
    {
        int key = arr[i] % 211;

        if (key < 0)
            key += 211;

        while (hash[key] != -1)
        {
            if (hash[key] == arr[i])
            {
                duplicate = 1;
                break;
            }

            key = (key + 1) % 211;
        }

        if (duplicate == 1)
            break;

        hash[key] = arr[i];
    }

    if (duplicate == 1)
        cout << "Output: true";
    else
        cout << "Output: false";

    return 0;
}


