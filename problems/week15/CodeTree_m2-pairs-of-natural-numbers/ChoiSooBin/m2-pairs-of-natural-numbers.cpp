#include <iostream>
#include <algorithm>
#include <utility>

using namespace std;

int N;

// first: 자연수 값, second: 남은 개수
pair<long long, long long> numbers[100000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;

    for (int i = 0; i < N; i++) {
        long long x, y;
        cin >> x >> y;

        numbers[i] = {y, x};
    }

    // 자연수 값 기준 오름차순 정렬
    sort(numbers, numbers + N);

    int left = 0;
    int right = N - 1;
    long long answer = 0;

    while (left < right) {
        // 가장 작은 값과 가장 큰 값으로 만든 쌍의 합
        long long sum = numbers[left].first + numbers[right].first;
        answer = max(answer, sum);

        // 양쪽 중 적게 남은 개수만큼 한 번에 짝짓기
        long long cnt = min(numbers[left].second,
                            numbers[right].second);

        numbers[left].second -= cnt;
        numbers[right].second -= cnt;

        // 모두 사용한 그룹은 건너뛰기
        if (numbers[left].second == 0) {
            left++;
        }

        if (numbers[right].second == 0) {
            right--;
        }
    }

    // 같은 값의 그룹 하나만 남았다면 자기들끼리 짝짓기
    if (left == right && numbers[left].second >= 2) {
        answer = max(answer, numbers[left].first * 2);
    }

    cout << answer << '\n';

    return 0;
}