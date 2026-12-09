// 문제: 회의실 겹치지 않게 하기
// 링크: https://www.codetree.ai/trails/complete/curated-cards/test-do-not-overlap-the-meeting-room
// 작성자: 정현수
// 알고리즘: 종료 시각 정렬, 그리디
// 핵심 아이디어: 가장 빨리 끝나는 회의부터 배정하고 전체 회의 수에서 배정 수를 뺀다.
// 시간 복잡도: O(N log(N+1))
// 공간 복잡도: O(N)
// 다시 볼 포인트: 다음 회의가 직전 회의의 종료 시각에 시작하면 두 회의를 모두 배정할 수 있다.
#include <iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;

int n;
int s[100000];
int e[100000];
int result;
vector<pair<int, int>> tt;
int main() {
    cin >> n;
    result = INT_MAX;
    for (int i = 0; i < n; i++) {
        cin >> s[i] >> e[i];
        // 종료 시각을 첫 번째 원소로 두어 먼저 끝나는 회의부터 정렬한다.
        tt.push_back({e[i], s[i]});
    }
    sort(tt.begin(), tt.end());
    int cur_t = 0;
    int result = 0;
    for (int i = 0; i < n; i++) {
        if (cur_t > tt[i].second) continue;
        cur_t = tt[i].first;
        result++;
    }
    // 여기까지 센 값은 배정한 회의 수이므로 차이를 취해 취소 수를 구한다.
    result = n - result;
    cout << result;
    // Please write your code here.

    return 0;
}
