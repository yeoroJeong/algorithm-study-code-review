#include <iostream>
#include <string>
#include <stack>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    stack<char> st;
    long long num = 1;
    long long ans = 0;

    for (int i = 0; i < (int)s.size(); i++) {
        if (s[i] == '(') {
            st.push('(');
            num *= 2;
        }
        else if (s[i] == '[') {
            st.push('[');
            num *= 3;
        }
        else if (s[i] == ')') {
            if (st.empty() || st.top() != '(') {
                cout << 0 << '\n';
                return 0;
            }

            // 바로 앞이 (이면 가장 안쪽의 ()가 완성된 것
            if (s[i - 1] == '(') {
                ans += num;
            }

            st.pop();
            num /= 2;
        }
        else if (s[i] == ']') {
            if (st.empty() || st.top() != '[') {
                cout << 0 << '\n';
                return 0;
            }

            if (s[i - 1] == '[') {
                ans += num;
            }

            st.pop();
            num /= 3;
        }
    }

    // 닫히지 않은 괄호가 남아 있는 경우
    if (!st.empty()) {
        cout << 0 << '\n';
    }
    else {
        cout << ans << '\n';
    }

    return 0;
}