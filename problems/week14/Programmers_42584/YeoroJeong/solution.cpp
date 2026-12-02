// 문제: Programmers 42584 주식가격
// 링크: https://school.programmers.co.kr/learn/courses/30/lessons/42584
// 작성자: 정현수
// 알고리즘: 단조 스택
// 핵심 아이디어: 현재 가격보다 높은 가격의 인덱스를 꺼내며 첫 하락까지의 시간을 확정한다.
// 복잡도: 시간 O(N), 공간 O(N) (N은 가격 개수)
// 다시 볼 포인트: 같은 가격이 이어지는 경우와 끝까지 가격이 떨어지지 않는 경우
#include <vector>
using namespace std;

vector<int> solution(vector<int> prices) {
    int n = static_cast<int>(prices.size());
    vector<int> result(n);
    vector<int> stck;

    for (int i = 0; i < n; ++i) {
        // 하락 시점을 아직 모르는 인덱스의 유지 시간을 마지막 시점까지로 둔다.
        result[i] = n - i - 1;

        // 스택에는 가격이 낮은 순으로 인덱스가 쌓이므로, 맨 위부터 하락한 항목의 시간을 확정한다.
        while (!stck.empty() && prices[stck.back()] > prices[i]) {
            result[stck.back()] = i - stck.back();
            stck.pop_back();
        }
        // 같은 가격은 하락으로 보지 않으므로 해당 인덱스도 스택에 남는다.
        stck.push_back(i);
    }

    return result;
}