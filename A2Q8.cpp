
#include <iostream>
using namespace std;

int main()
{
    int a[100], n, count = 0, flag;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements:\n";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    for(int i = 0; i < n; i++)
    {
        flag = 0;

        for(int j = 0; j < i; j++)
        {
            if(a[i] == a[j])
            {
                flag = 1;
                break;
            }
        }

        if(flag == 0)
            count++;
    }

    cout << "Total distinct elements: " << count;

    return 0;
}

