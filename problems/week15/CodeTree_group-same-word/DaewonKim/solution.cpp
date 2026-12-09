#include <iostream>
#include <string>
#include <unordered_map>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    unordered_map<string, int> wordCnt;
    int answer = 0;

    for (int i = 0; i < n; ++i) {
        string word;
        cin >> word;

        // 같은 문자 구성의 단어를 하나의 형태로 통일
        sort(word.begin(), word.end());

        answer = max(answer, ++wordCnt[word]);
    }

    cout << answer;
    return 0;
}