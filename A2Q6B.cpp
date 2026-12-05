
#include <iostream>
using namespace std;

int main()
{
    int a[100][3], b[100][3], c[200][3];
    int r, col, n1, n2, k = 1;

    cout << "Enter rows and columns: ";
    cin >> r >> col;

    cout << "Enter non-zero elements in first matrix: ";
    cin >> n1;

    a[0][0] = r;
    a[0][1] = col;
    a[0][2] = n1;

    cout << "Enter row, column and value:\n";
    for(int i = 1; i <= n1; i++)
        cin >> a[i][0] >> a[i][1] >> a[i][2];

    cout << "Enter non-zero elements in second matrix: ";
    cin >> n2;

    b[0][0] = r;
    b[0][1] = col;
    b[0][2] = n2;

    cout << "Enter row, column and value:\n";
    for(int i = 1; i <= n2; i++)
        cin >> b[i][0] >> b[i][1] >> b[i][2];

    int i = 1, j = 1;

    while(i <= n1 && j <= n2)
    {
        if(a[i][0] == b[j][0] && a[i][1] == b[j][1])
        {
            int sum = a[i][2] + b[j][2];

            if(sum != 0)
            {
                c[k][0] = a[i][0];
                c[k][1] = a[i][1];
                c[k][2] = sum;
                k++;
            }

            i++;
            j++;
        }
        else if(a[i][0] < b[j][0] ||
               (a[i][0] == b[j][0] && a[i][1] < b[j][1]))
        {
            c[k][0] = a[i][0];
            c[k][1] = a[i][1];
            c[k][2] = a[i][2];
            i++;
            k++;
        }
        else
        {
            c[k][0] = b[j][0];
            c[k][1] = b[j][1];
            c[k][2] = b[j][2];
            j++;
            k++;
        }
    }

    while(i <= n1)
    {
        c[k][0] = a[i][0];
        c[k][1] = a[i][1];
        c[k][2] = a[i][2];
        i++;
        k++;
    }

    while(j <= n2)
    {
        c[k][0] = b[j][0];
        c[k][1] = b[j][1];
        c[k][2] = b[j][2];
        j++;
        k++;
    }

    c[0][0] = r;
    c[0][1] = col;
    c[0][2] = k - 1;

    cout << "Addition in triplet form:\n";

    for(int i = 0; i < k; i++)
        cout << c[i][0] << " "
             << c[i][1] << " "
             << c[i][2] << endl;

    return 0;
}

