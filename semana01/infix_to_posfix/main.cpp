#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    char c;
    string answer;
    // stack
    // create empty stack for operators]
    // create empty list for output
    // convert infix string to a list
    // scan the token from left to right:
    // if is an operand, push back to output list
    // if left parenthesis -> push to the opstack
    // if right parenthesis -> pop the operation stack until finding a left
    // parenthisis, append each operator found to the end of the output list if
    // operator, push it to the opstack, firstly removing any operator with
    // higher or equal precedence and append it to the end of the output list
    // '+' '-' '*' '/' '^'
    string output;
    stack<char> op;
    while (n--)
    {
        cin.get(c);
        if (c == '(')
        {
            op.push(c);
        }
        else if (c == ')')
        {
            char c_i;
            while (c_i != '(')
            {
                c_i = op.pop();
            }
        }

        switch (c)
        {
        case '(':
            break;
        case ')':
            break;
        case ''
        }
    }
}
