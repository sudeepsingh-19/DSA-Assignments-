
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

char stack[100];
int top = -1;

int precedence(char ch)
{
    if (ch == '^')
        return 3;
    if (ch == '*' || ch == '/')
        return 2;
    if (ch == '+' || ch == '-')
        return 1;
    return 0;
}

bool isOperator(char ch)
{
    return ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^';
}

int main()
{
    string infix, postfix = "";

    cout << "Enter infix expression: ";
    getline(cin, infix);

    for (int i = 0; i < infix.length(); i++)
    {
        char ch = infix[i];

        if (isspace(ch))
            continue;

        if (isalnum(ch))
            postfix += ch;

        else if (ch == '(')
            stack[++top] = ch;

        else if (ch == ')')
        {
            while (top != -1 && stack[top] != '(')
                postfix += stack[top--];

            if (top != -1)
                top--;
        }

        else if (isOperator(ch))
        {
            while (top != -1 && stack[top] != '(' &&
                  (precedence(stack[top]) > precedence(ch) ||
                  (precedence(stack[top]) == precedence(ch) && ch != '^')))
            {
                postfix += stack[top--];
            }

            stack[++top] = ch;
        }
    }

    while (top != -1)
        postfix += stack[top--];

    cout << "Postfix expression: " << postfix;

    return 0;
}


