#include <iostream>
#include <algorithm>
#include <utility>

using namespace std;

int n;

pair<int, int> meetings[100000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;

    for (int i = 0; i < n; i++) {
        int start, end;
        cin >> start >> end;
        meetings[i] = {end, start};
    }

    // 종료 시간 오름차순, 같으면 시작 시간 오름차순
    sort(meetings, meetings + n);

    int cnt = 0;
    int last_end = 0;

    for (int i = 0; i < n; i++) {
        // 첫 회의이거나, 이전에 선택한 회의와 겹치지 않으면 선택
        if (cnt == 0 || meetings[i].second >= last_end) {
            cnt++;
            last_end = meetings[i].first;
        }
    }

    cout << n - cnt << '\n';

    return 0;
}