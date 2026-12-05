
#include <iostream>
#include <string>
using namespace std;

int stack[100];
int top = -1;

int main()
{
    string exp;

    cout << "Enter postfix expression: ";
    cin >> exp;

    for (int i = 0; i < exp.length(); i++)
    {
        char ch = exp[i];

        if (ch >= '0' && ch <= '9')
        {
            stack[++top] = ch - '0';
        }
        else
        {
            int b = stack[top--];
            int a = stack[top--];
            int result;

            if (ch == '+')
                result = a + b;
            else if (ch == '-')
                result = a - b;
            else if (ch == '*')
                result = a * b;
            else if (ch == '/')
                result = a / b;

            stack[++top] = result;
        }
    }

    cout << "Result: " << stack[top];

    return 0;
}

