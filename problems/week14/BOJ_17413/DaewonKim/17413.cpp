#include <iostream>
#include <vector>
#include <sstream> 
#include <string>
#include <stack>

using namespace std;

string makeReversedWord(string word)
{
    string resultWord = "";
    stack<char> st;
    for (auto& it : word)
    {
        st.push(it);
    }
    while (!st.empty())
    {
        char c = st.top();
        st.pop();

        resultWord.push_back(c);
    }

    return resultWord;
}

int main()
{
    string result = "";

    // parse
    string word, tmp;
    getline(cin, word);


    // code 
    string cur = "";
    for (auto& it : word)
    {
        if (it == '<')      // 열린 괄호일 때
        {
            // 앞에서 저장했던 단어가 있다면.
            if (cur != "")
            {
                // 여태까지 저장했던 단어 역순으로 뒤짚어넣기 
                result += makeReversedWord(cur);
            }
            cur = ""; // 초기화
            cur+=it;
        }
        else if (it == '>') // 닫힌 괄호일 때
        {
            // 앞단에 저장했던 단어들 모두 저장. 
            cur += it;
            result += cur;
            cur = "";

        }
        else if (it == ' ') // 공백일 때
        {
            // 괄호 안의 단어를 처리중이라면
            if (cur[0] == '<')
                cur += it;
            else // 전부 역순으로 저장
            {
                result += makeReversedWord(cur);
                result += " ";
                cur = "";
            }
        }
        else // 알파벳 일때
        {
            cur += it;
        }
  
    }

    if (cur != "")
        result += makeReversedWord(cur);
    cout << result;
    return 0;
}