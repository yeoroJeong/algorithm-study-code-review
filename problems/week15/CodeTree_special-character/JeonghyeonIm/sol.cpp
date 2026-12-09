/*
특별한 문자
소문자 알파벳으로만 이루어진 문자열 S주어지면,
S에서 단 한번만 등장하는 문자를 찾는 프로그램 작성

unordered_map으로 순서대로 넣고
순서대로 체크
*/

#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

string s;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> s;

    // Please write your code here.
    unordered_map<char, int> cnt; // key: 문자, value: 등장횟수
    bool ck = false; // 문자 출력됐냐 안됐냐

    for (int i = 0; i < s.size(); i++) { // 문자별 등장 횟수 셈
        cnt[s[i]]++;
    }

    for (int i = 0; i < s.size(); i++) { // 가장 먼저 등장 and 단 한 번만 등장 문자 출력
        if (cnt[s[i]] == 1) {
            cout << s[i] << "\n";
            ck = true;
            break;
        }
    }
    if (!ck) { // 그런 문자 없다면 None 출력
        cout << "None" << "\n";
    }

    return 0;
}
