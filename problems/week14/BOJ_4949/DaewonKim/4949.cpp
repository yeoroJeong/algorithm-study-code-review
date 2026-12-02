#include <iostream>
#include <vector>
#include <string>
#include <stack>

using namespace std;

int main()
{
    string sentence;
    vector<string> results;

    while (getline(cin, sentence))
    {
        if (sentence == ".") break;

        stack<char> st;
        bool isValid = true;

        for (auto& c : sentence)
        {
            if (c == '(' || c == '[')
            {
                st.push(c);
            }
            else if (c == ')' || c == ']')
            {
                if (st.empty())
                {
                    isValid = false;
                    break;
                }
                else
                {
                    char top = st.top();

                    if ((top == '(' && c == ')') ||
                        (top == '[' && c == ']'))
                    {
                        st.pop();
                    }
                    else
                    {
                        isValid = false;
                        break;
                    }
                }
            }
        }

        if (!st.empty() || !isValid)
            results.push_back("no");
        else
            results.push_back("yes");
    }

    for (auto& answer : results)
        cout << answer << "\n";

    return 0;
}