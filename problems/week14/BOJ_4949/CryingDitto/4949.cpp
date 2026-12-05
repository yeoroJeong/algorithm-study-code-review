#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {

    while (true)
    {
        string inputS;
        getline(cin, inputS);

        if (inputS == ".") break;

        vector<char> stack;

        for (char c : inputS)
        {
            if (c == '(' || c == '[')
            {
                stack.push_back(c);
            }
            else if (c == ')')
            {
                if (stack.size() == 0)
                {
                    stack.push_back(c);
                    break;
                }
                if (stack.back() == '(')
                {
                    stack.pop_back();
                    continue;
                }
                break;
                
            }
            else if ( c == ']')
            {
                if (stack.size() == 0)
                {
                    stack.push_back(c);
                    break;
                }
                if (stack.back() == '[')
                {
                    stack.pop_back();
                    continue;
                }
                break;
            }
        }

        // 짝을 이루는 두 괄호가 있을 때, 그 사이에 있는 문자열도 균형이 잡혀야 한다.
        bool yes = true;
        if (stack.size() != 0) yes = false;
        string ans = yes ? "yes\n" : "no\n";
        cout << ans;
    }

    return 0;
}