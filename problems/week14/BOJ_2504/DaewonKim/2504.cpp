#include <iostream>
#include <string>
#include <stack>

using namespace std;

int main()
{
    string str;
    getline(cin, str);
    stack<char> st;

    int total = 0;
    int tmp = 1;

    for (int i = 0; i < str.size(); i++)
    {
        if (str[i] == '(')
        {
            st.push(str[i]);
            tmp *= 2;
        }
        else if (str[i] == '[')
        {
            st.push(str[i]);
            tmp *= 3;
        }
        else if (str[i] == ')')
        {
            // 괄호 유효성 검사
            if (st.empty() || st.top() != '(')
            {
                cout << 0;
                return 0;
            }

            // 바로 이전 문자가 여는 괄호일 때만 더하기
            if (str[i - 1] == '(')
                total += tmp;

            tmp /= 2;
            st.pop();
        }
        else if (str[i] == ']')
        {
            if (st.empty() || st.top() != '[')
            {
                cout << 0;
                return 0;
            }

            if (str[i - 1] == '[')
                total += tmp;

            tmp /= 3;
            st.pop();
        }
    }

    if (!st.empty())
        cout << 0;
    else
        cout << total;

    return 0;
}