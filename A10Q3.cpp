
#include <iostream>
using namespace std;

int main()
{
    int n, arr[100];
    int key[211], frequency[211];
    bool used[211] = {false};

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    for (int i = 0; i < n; i++)
    {
        int index = arr[i] % 211;

        if (index < 0)
            index += 211;

        while (used[index] && key[index] != arr[i])
            index = (index + 1) % 211;

        if (used[index])
        {
            frequency[index]++;
        }
        else
        {
            key[index] = arr[i];
            frequency[index] = 1;
            used[index] = true;
        }
    }

    cout << "\nFrequency of elements:\n";

    for (int i = 0; i < n; i++)
    {
        int index = arr[i] % 211;

        if (index < 0)
            index += 211;

        while (key[index] != arr[i])
            index = (index + 1) % 211;

        bool printed = false;

        for (int j = 0; j < i; j++)
        {
            if (arr[j] == arr[i])
                printed = true;
        }

        if (!printed)
            cout << arr[i] << " -> "
                 << frequency[index] << " times" << endl;
    }

    return 0;
}

