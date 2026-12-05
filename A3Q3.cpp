
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string exp;
    char stack[100];
    int top = -1, flag = 1;

    cout << "Enter an expression: ";
    cin >> exp;

    for(int i = 0; i < exp.length(); i++)
    {
        char ch = exp[i];

        if(ch == '(' || ch == '{' || ch == '[')
        {
            top++;
            stack[top] = ch;
        }
        else if(ch == ')' || ch == '}' || ch == ']')
        {
            if(top == -1)
            {
                flag = 0;
                break;
            }

            char temp = stack[top];
            top--;

            if((ch == ')' && temp != '(') ||
               (ch == '}' && temp != '{') ||
               (ch == ']' && temp != '['))
            {
                flag = 0;
                break;
            }
        }
    }

    if(top != -1)
        flag = 0;

    if(flag == 1)
        cout << "Expression is Balanced";
    else
        cout << "Expression is Not Balanced";

    return 0;
}

