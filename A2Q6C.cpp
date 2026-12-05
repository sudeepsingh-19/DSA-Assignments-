
#include <iostream>
using namespace std;

int main()
{
    int a[100][3], b[100][3];
    int c[10][10] = {0};
    int r1, c1, r2, c2, n1, n2;

    cout << "Enter rows and columns of first matrix: ";
    cin >> r1 >> c1;

    cout << "Enter number of non-zero elements: ";
    cin >> n1;

    a[0][0] = r1;
    a[0][1] = c1;
    a[0][2] = n1;

    cout << "Enter row, column and value:\n";
    for(int i = 1; i <= n1; i++)
        cin >> a[i][0] >> a[i][1] >> a[i][2];

    cout << "Enter rows and columns of second matrix: ";
    cin >> r2 >> c2;

    if(c1 != r2)
    {
        cout << "Multiplication not possible";
        return 0;
    }

    cout << "Enter number of non-zero elements: ";
    cin >> n2;

    b[0][0] = r2;
    b[0][1] = c2;
    b[0][2] = n2;

    cout << "Enter row, column and value:\n";
    for(int i = 1; i <= n2; i++)
        cin >> b[i][0] >> b[i][1] >> b[i][2];

    for(int i = 1; i <= n1; i++)
    {
        for(int j = 1; j <= n2; j++)
        {
            if(a[i][1] == b[j][0])
            {
                c[a[i][0]][b[j][1]] +=
                    a[i][2] * b[j][2];
            }
        }
    }

    cout << "Multiplication in triplet form:\n";
    cout << r1 << " " << c2 << " ";

    int count = 0;

    for(int i = 0; i < r1; i++)
    {
        for(int j = 0; j < c2; j++)
        {
            if(c[i][j] != 0)
                count++;
        }
    }

    cout << count << endl;

    for(int i = 0; i < r1; i++)
    {
        for(int j = 0; j < c2; j++)
        {
            if(c[i][j] != 0)
                cout << i << " " << j << " " << c[i][j] << endl;
        }
    }

    return 0;
}

