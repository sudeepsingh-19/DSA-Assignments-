
#include <iostream>
using namespace std;

int main()
{
    int a[100][3], t[100][3];
    int rows, cols, n, k = 1;

    cout << "Enter rows and columns: ";
    cin >> rows >> cols;

    cout << "Enter number of non-zero elements: ";
    cin >> n;

    a[0][0] = rows;
    a[0][1] = cols;
    a[0][2] = n;

    cout << "Enter row, column and value of each non-zero element:\n";

    for(int i = 1; i <= n; i++)
        cin >> a[i][0] >> a[i][1] >> a[i][2];

    t[0][0] = cols;
    t[0][1] = rows;
    t[0][2] = n;

    for(int i = 0; i < cols; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            if(a[j][1] == i)
            {
                t[k][0] = a[j][1];
                t[k][1] = a[j][0];
                t[k][2] = a[j][2];
                k++;
            }
        }
    }

    cout << "Transpose in triplet form:\n";

    for(int i = 0; i <= n; i++)
        cout << t[i][0] << " "
             << t[i][1] << " "
             << t[i][2] << endl;

    return 0;
}

