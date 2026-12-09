#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n;
int s[100000];
int e[100000];

vector<pair<int, int>> timeline;
int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> s[i] >> e[i];
        timeline.push_back({e[i], s[i]});
    }

    // Please write your code here.
    sort(timeline.begin(), timeline.end());
    int cancelSum = 0;

    int lastEndTime = 0;
    for (int i = 0; i < n; i++) {
        int curEnd = timeline[i].first;
        int curStart = timeline[i].second;

        // 회의 시작 시간이 가장 최근 회의 끝나는 시간보다 이르면 취소
        if (curStart < lastEndTime) {
            cancelSum++;
            continue;
        }
        // 회의 추가했다치고 끝난 시간 업데이트
        lastEndTime = curEnd;
    }
    cout << cancelSum << '\n';
    return 0;
}
