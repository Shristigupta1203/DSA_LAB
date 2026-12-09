#include <iostream>
#include <stack>
using namespace std;

int main()
{
    stack<char> s;
    string exp;
    cin >> exp;

    bool balanced = true;

    for (char ch : exp)
    {
        if (ch == '(' || ch == '[' || ch == '{')
            s.push(ch);
        else
        {
            if (s.empty())
            {
                balanced = false;
                break;
            }

            char x = s.top();
            s.pop();

            if ((ch == ')' && x != '(') ||
                (ch == ']' && x != '[') ||
                (ch == '}' && x != '{'))
            {
                balanced = false;
                break;
            }
        }
    }

    if (!s.empty())
        balanced = false;

    if (balanced)
        cout << "Balanced";
    else
        cout << "Not balanced";

    return 0;
}
