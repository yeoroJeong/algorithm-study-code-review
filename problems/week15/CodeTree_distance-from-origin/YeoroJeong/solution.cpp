// 문제: 원점으로부터의 거리
// 링크: https://www.codetree.ai/missions/5/problems/distance-from-origin
// 작성자: 정현수
// 알고리즘: 맨해튼 거리, 순서가 있는 집합
// 핵심 아이디어: 거리와 입력 번호를 쌍으로 저장하면 set을 순회하는 순서가 출력 순서가 된다.
// 시간 복잡도: O(N log(N+1))
// 공간 복잡도: O(N)
// 다시 볼 포인트: 거리가 같으면 1부터 시작하는 입력 번호가 작은 점이 앞선다.
#include <iostream>
#include<set>
using namespace std;

int N;
int x[1000];
int y[1000];

int main() {
    cin >> N;
    set<pair<int, int>> result;
    for (int i = 0; i < N; i++) {
        cin >> x[i] >> y[i];
        // 원점에서의 맨해튼 거리는 두 좌표의 절댓값을 더한 값이다.
        result.insert({abs(x[i]) + abs(y[i]), i + 1});
    }
    for (auto temp : result) {
        cout << temp.second << "\n";
    }

    // Please write your code here.

    return 0;
}
