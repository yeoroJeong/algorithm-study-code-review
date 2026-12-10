#include <iostream>
#include <algorithm>
#include <string>
#include <map>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    map<string, int> group;
    int mx = 0;

    for (int i = 0; i < n; i++) {
        string word;
        cin >> word;

        // 같은 문자 구성의 단어를 같은 문자열로 만들기
        sort(word.begin(), word.end());

        // 해당 그룹에 입력된 단어 개수 증가
        group[word]++;

        mx = max(mx, group[word]);
    }

    cout << mx << '\n';

    return 0;
}