// 문제: BOJ 17413 단어 뒤집기 2
// 링크: https://acmicpc.net/problem/17413
// 작성자: 정현수
// 알고리즘: 문자열 순회
// 핵심 아이디어: 태그 안팎을 구분하고, 태그 밖에서 모은 단어를 경계마다 뒤집는다.
// 복잡도: 시간 O(N), 공간 O(N) (N은 입력 문자열 길이)
// 다시 볼 포인트: 태그가 단어 바로 뒤에 시작하는 경우와 입력 끝에 남은 단어 처리
#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

string input_str;

int main() {
    getline(cin, input_str);
    string word;
    string result;
    bool is_tag = false;
    for (char temp : input_str) {
        // 태그 직전에 모인 단어를 뒤집어 먼저 결과에 붙인다.
        if (temp == '<') {
            is_tag = true;
            reverse(word.begin(), word.end());
            result += word;
            result += '<';
            word.clear();
            continue;
        }
        // 태그 안에서 모인 문자는 입력 순서대로 붙인다.
        if (temp == '>') {
            is_tag = false;
            result += word;
            result += '>';
            word.clear();
            continue;
        }
        // 태그 밖 공백에서 단어를 뒤집고, 태그 안 공백에서는 순서를 유지한다.
        if (temp == ' ') {
            if (is_tag) {
                result += word;
            }
            else {
                reverse(word.begin(), word.end());
                result += word;
            }
            result+=' ';
            word.clear();
            continue;
        }
        word += temp;
    }
    // 마지막 문자가 공백이 아닐 수 있으므로 버퍼에 남은 문자열을 처리한다.
    if (is_tag) {
        result += word;
    }
    else {
        reverse(word.begin(), word.end());
        result += word;
    }
    // Please write your code here.
    cout<<result;
    return 0;
}
