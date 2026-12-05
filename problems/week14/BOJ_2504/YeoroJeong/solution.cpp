// 문제: BOJ 2504 괄호의 값
// 링크: https://acmicpc.net/problem/2504
// 작성자: 정현수
// 알고리즘: 스택, 분배 법칙
// 핵심 아이디어: 가장 안쪽 괄호쌍의 값에 바깥 괄호의 배수를 곱해 더한다.
// 복잡도: 시간 O(N²), 공간 O(N) (N은 괄호열 길이)
// 다시 볼 포인트: 닫는 괄호로 시작하는 입력에서 이전 문자 인덱스의 범위
#include <iostream>
#include <string>
#include<vector>
#include<cmath>
using namespace std;

string bracket_sequence;

int main() {
    cin >> bracket_sequence;
    vector<char> stck;
    // Please write your code here.
    int result = 0;
    bool is_valid = true;
    for (int i = 0; i < bracket_sequence.length(); i++) {
        char word = bracket_sequence[i];
        if (word == '(') {
            stck.push_back('(');
            continue;
        }
        if (word == '[') {
            stck.push_back('[');
            continue;
        }
        // 바로 맞닿은 괄호쌍을 만나면 기본값 2 또는 3을 정한다.
        if ((word == ')' && bracket_sequence[i - 1] == '(') || (word == ']' && bracket_sequence[i - 1] == '[')) {
            stck.pop_back();
            int num = (word == ')') ? 2 : 3;
            int mul_two = 0;
            int mul_three = 0;
            // 스택에 남은 바깥 괄호를 세어 기본값에 곱할 배수를 구한다.
            for (char chk : stck) {
                if (chk == '(') {
                    mul_two++;
                }
                else {
                    mul_three++;
                }
            }
            result += (num * pow(2, mul_two) * pow(3, mul_three));
            continue;
        }
        // 바깥 괄호의 배수는 안쪽 쌍을 계산할 때 반영했으므로 여기서는 짝만 확인한다.
        if (word == ')' || word == ']') {
            char comp = (word == ')') ? '(' : '[';
            if (stck.empty() || stck.back() != comp) {
                is_valid = false;
                break;
            }
            stck.pop_back();
        }
    }
    // 괄호 짝이 어긋났거나 여는 괄호가 남아 있으면 누적값을 버린다.
    if (!is_valid || !stck.empty()) result = 0;
    cout << result;
    return 0;
}
