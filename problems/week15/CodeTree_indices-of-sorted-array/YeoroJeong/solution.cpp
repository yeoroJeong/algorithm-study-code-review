// 문제: 정렬된 수 위치 알아내기
// 링크: https://www.codetree.ai/missions/5/problems/indices-of-sorted-array
// 작성자: 정현수
// 알고리즘: 값과 인덱스를 이용한 정렬
// 핵심 아이디어: 정렬된 순서에서 얻은 위치를 원래 인덱스에 기록한다.
// 시간 복잡도: O(N log(N+1))
// 공간 복잡도: O(N)
// 다시 볼 포인트: 같은 값도 원래 인덱스로 구분해 입력 순서대로 서로 다른 위치를 부여한다.
#include <iostream>
#include<vector>
#include<set>
#include<unordered_map>
#include <algorithm>
using namespace std;

int N;
int sequence[1000];

int main() {
    cin >> N;
    vector<int> result(N);
    int cnt = 1;
    set<pair<int, int>> temp;
    for (int i = 0; i < N; i++) {
        cin >> sequence[i];
        temp.insert({sequence[i], i});
    }
    for (auto a : temp) {
        // a.second는 입력 위치이고, cnt는 정렬 후의 1부터 시작하는 위치다.
        result[a.second] = cnt;
        cnt++;
    }
    for (int i = 0; i < N; i++) {
        cout << result[i] << " ";
    }

    // Please write your code here.

    return 0;
}
