/*
자연수 M/2개의 쌍
M개의 자연수가 있음. 이 자연수들을 두 개씩 짝지어 M/2개의 쌍으로 만들고자 함
M/2개의 쌍들 중 두 자연수의 합이 가장 큰 쌍의 두 자연수 합을 C라고 함
가능한 C의 최솟값 구하는 프로그램

이거 그냥 정렬한다음에
LEFT + RIGHT의 최댓값 구하면 될듯
*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int N;
int x[100000], y[100000];

int main() {
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> x[i] >> y[i];
    }

    // Please write your code here.
    vector<pair<int, int>> num; // 자연수 들 first : 값, second : 해당 값의 개수
    for (int i = 0; i < N; i++) { // 자연수들 모두 넣고
        num.push_back({y[i], x[i]});
    }
    sort(num.begin(), num.end()); // 정렬한 다음
    int mx = 0; // 최대값
    int left = 0; // left값
    int right = N - 1; // right값
    while (left < right) {
        int m = min(num[left].second, num[right].second); // 이걸로 만들 수 있는 쌍의 개수
        mx = max(mx, num[left].first + num[right].first); // 최대 값
        num[left].second -= m; // 쌍 만큼 뺌
        num[right].second -= m;
        if (num[left].second == 0) { // 개수가 0 되면 다음걸로
            left++;
        }
        if (num[right].second == 0) { // 개수가 0 되면 다음걸로
            right--;
        }
    }
    if (left == right && num[left].second >= 2) { // 한 묶음만 남으면 같은 값끼리 짝
        mx = max(mx, num[left].first * 2);
    }
    cout << mx << "\n";
    return 0;
}
