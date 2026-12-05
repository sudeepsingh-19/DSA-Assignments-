
#include <iostream>
using namespace std;

const int SIZE = 211;

int hashFunction(int x)
{
    int key = x % SIZE;

    if (key < 0)
        key += SIZE;

    return key;
}

void insert(int table[], bool used[], int x)
{
    int key = hashFunction(x);

    while (used[key])
    {
        if (table[key] == x)
            return;

        key = (key + 1) % SIZE;
    }

    table[key] = x;
    used[key] = true;
}

bool search(int table[], bool used[], int x)
{
    int key = hashFunction(x);

    while (used[key])
    {
        if (table[key] == x)
            return true;

        key = (key + 1) % SIZE;
    }

    return false;
}

int main()
{
    int A[100], B[100];
    int table[SIZE], result[100];
    bool used[SIZE] = {false};
    bool found[SIZE] = {false};

    int n, m, count = 0;

    cout << "Enter size of first array: ";
    cin >> n;

    cout << "Enter first array elements: ";

    for (int i = 0; i < n; i++)
        cin >> A[i];

    cout << "Enter size of second array: ";
    cin >> m;

    cout << "Enter second array elements: ";

    for (int i = 0; i < m; i++)
        cin >> B[i];

    for (int i = 0; i < n; i++)
        insert(table, used, A[i]);

    for (int i = 0; i < m; i++)
    {
        if (search(table, used, B[i]))
        {
            bool already = false;

            for (int j = 0; j < count; j++)
            {
                if (result[j] == B[i])
                    already = true;
            }

            if (!already)
                result[count++] = B[i];
        }
    }

    cout << "Common elements: ";

    if (count == 0)
        cout << "None";

    for (int i = 0; i < count; i++)
        cout << result[i] << " ";

    return 0;
}

