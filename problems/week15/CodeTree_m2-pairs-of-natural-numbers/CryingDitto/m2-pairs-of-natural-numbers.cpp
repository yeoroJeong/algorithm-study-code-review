#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int N;
int x[100000], y[100000];

vector<pair<int, int>> numCntPair;

int main() {
    cin >> N;
    long long M = 0;
    for (int i = 0; i < N; i++) {
        cin >> x[i] >> y[i];
        numCntPair.push_back({y[i], x[i]});
        // 숫자 y가 x개 존재
        // 최대인 수를 최소인 수와 짝지어서 합치면 각 쌍의 합중 최댓값이 최솟값이 될 것
    }

    // Please write your code here.
    sort(numCntPair.begin(), numCntPair.end());
    int left = 0, right = N - 1;

    int answer = 0;
    while (left <= right) {
        int smallVal = numCntPair[left].first;
        int largeVal = numCntPair[right].first;
        answer = max(answer, smallVal + largeVal);

        if (left == right) {
            // 같은 숫자를 가리키므로 아래 pairCnt 빼주는 과정에서 numCntPair[left]가 음수가 되어 인덱스 업데이트가 안 되고 무한루프 빠짐
            // 그래서 탈출시키는 것
            break;
        }

        // process same number pairs.
        int pairCnt = min(numCntPair[left].second, numCntPair[right].second);
        numCntPair[left].second -= pairCnt;
        numCntPair[right].second -= pairCnt;

        // update index if the number is fully used.
        if (numCntPair[left].second == 0) {
            left++;
        }
        if (numCntPair[right].second == 0) {
            right--;
        }
    }
    cout << answer << '\n';
    return 0;
}
