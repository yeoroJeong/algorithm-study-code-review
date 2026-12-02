// 문제: BOJ 4949 균형잡힌 세상
// 링크: https://acmicpc.net/problem/4949
// 작성자: 정현수
// 알고리즘: 스택
// 핵심 아이디어: 닫는 괄호를 만날 때 가장 최근에 열린 괄호의 종류를 확인한다.
// 복잡도: 줄당 시간 O(N), 공간 O(N) (N은 한 줄의 길이)
// 다시 볼 포인트: 닫는 괄호가 먼저 나오거나 여는 괄호가 끝에 남는 경우
#include <iostream>
#include <string>
#include<stack>

using namespace std;

string input_string;

int main() {
    cin.tie(nullptr);
    while (getline(cin, input_string)) {
        // 마침표 하나로 이루어진 줄이면 입력을 종료한다.
        if (input_string == ".") break;
        bool is_right = true;
        stack<char> stck;
        for (char word : input_string) {
            // 여는 괄호만 스택에 쌓아 가장 최근에 연 괄호부터 확인할 수 있게 한다.
            if (word == '(') {
                stck.push('(');
                continue;
            }
            if (word == '[') {
                stck.push('[');
                continue;
            }
            // 닫는 괄호와 스택 맨 위의 괄호가 짝을 이뤄야 꺼낼 수 있다.
            if (word == ')') {
                if (stck.empty() || stck.top() != '(') {
                    is_right = false;
                    break;
                }
                stck.pop();
            }
            if (word == ']') {
                if (stck.empty() || stck.top() != '[') {
                    is_right = false;
                    break;
                }

                stck.pop();
            }
        }
        int result = 1;
        // 짝이 어긋났거나 닫히지 않은 괄호가 남아 있으면 불균형이다.
        if (!is_right || !stck.empty()) {
            result = 0;
        }
        string result_str = (result == 1) ? "yes" : "no";
        cout << result_str << "\n";
    }


    // Please write your code here.

    return 0;
}
