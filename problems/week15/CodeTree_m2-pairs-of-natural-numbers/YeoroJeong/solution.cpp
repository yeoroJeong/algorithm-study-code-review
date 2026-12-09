// 문제: 자연수 M/2개의 쌍
// 링크: https://www.codetree.ai/missions/8/problems/m2-pairs-of-natural-numbers
// 작성자: 정현수
// 알고리즘: 정렬, 투 포인터, 값별 개수 집계
// 핵심 아이디어: 가장 작은 값과 가장 큰 값을 짝지으며 쌍의 합 중 최댓값을 기록한다.
// 시간 복잡도: 정상 범위의 포인터 순회 기준 평균 O(N log(N+1)), N은 값 묶음 수
// 공간 복잡도: O(N)
// 다시 볼 포인트: 양 끝 묶음이 동시에 소진될 때 두 인덱스가 교차할 수 있다.
#include <iostream>
#include<unordered_map>
#include<climits>
#include<vector>
#include<algorithm>
using namespace std;

int N;
int x[100000], y[100000];

int main() {
    cin >> N;
    unordered_map<int, int> num_cnt;
    vector<int> num_list;
    for (int i = 0; i < N; i++) {
        cin >> x[i] >> y[i];
        // 입력 한 줄은 y[i]라는 값이 x[i]개 있다는 뜻이다.
        num_cnt[y[i]] = x[i];
        num_list.push_back(y[i]);
    }
    sort(num_list.begin(), num_list.end());
    int result = INT_MIN;
    int st_idx = 0;
    int ed_idx = N - 1;
    int before = 0;
    while (st_idx <= ed_idx) {
        int f = num_list[st_idx];
        int ed = num_list[ed_idx];
        // 양 끝 값이 같다면 남은 쌍의 합은 모두 그 값의 두 배다.
        if (f == ed) {
            result = max(result, f + ed);
            break;
        }
        if (f + ed == before) {
            int temp = min(num_cnt[f], num_cnt[ed]);
            // 아래 공통 처리에서 한 쌍을 더 빼므로 여기서는 한 쌍을 남긴다.
            temp -= 1;
            num_cnt[f] -= temp;
            num_cnt[ed] -= temp;
        }

        if (num_cnt[f] == 0) break;
        if (num_cnt[f] == 1) st_idx++;
        if (num_cnt[ed] == 1) ed_idx--;
        result = max(result, f + ed);
        num_cnt[f]--;
        num_cnt[ed]--;
        before = f + ed;
    }
    cout << result;
    // Please write your code here.

    return 0;
}
