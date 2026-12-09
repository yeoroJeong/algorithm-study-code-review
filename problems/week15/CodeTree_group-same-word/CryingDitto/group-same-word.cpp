#include <iostream>
#include <unordered_map>
#include <algorithm>
using namespace std;

int n;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    // word를 알파벳 순으로 정렬한 결과가 같으면 같은 그룹!
    unordered_map<string, int> countMap;
    for (int i = 0; i < n; i++) {
        string word;
        cin >> word;
        sort(word.begin(), word.end());

        countMap[word]++;
    }

    // Please write your code here.
    int maxCnt = 0;
    for (auto kvPair : countMap) {
        if (kvPair.second > maxCnt) {
            maxCnt = kvPair.second;
        }
    }
    cout << maxCnt << "\n";

    return 0;
}
