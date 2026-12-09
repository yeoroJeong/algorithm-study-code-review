// 문제: 특별한 문자
// 링크: https://www.codetree.ai/ko/trails/complete/curated-cards/challenge-special-character
// 작성자: 정현수
// 알고리즘: 문자별 빈도 집계
// 핵심 아이디어: 각 문자의 등장 횟수를 센 뒤 입력 순서대로 한 번 더 읽는다.
// 시간 복잡도: O(N log(K+1)), N은 문자열 길이, K는 서로 다른 문자 수
// 공간 복잡도: O(N + K), 입력 문자열 포함
// 다시 볼 포인트: 한 번만 나온 문자가 여러 개라면 문자열에서 가장 앞선 문자를 고른다.
#include <iostream>
#include <string>
#include <map>
#include <algorithm>
using namespace std;

string s;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> s;
    map<char, int> result;
    string res = "None";

    for (int i = 0; i < s.length(); i++) {
        result[s[i]] += 1;
    }
    // 원래 순서로 확인하므로 처음 찾은 문자가 바로 답이다.
    for (int i = 0; i < s.length(); i++) {
        if (result[s[i]] != 1) continue;
        res = string(1, s[i]);

        break;
    }
    cout << res;
    // Please write your code here.

    return 0;
}
