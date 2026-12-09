#include <iostream>
#include <vector>
#include <algorithm>
// #include <unordered_map>
using namespace std;

int N;
int sequence[1000];
// 원래 있던 위치 기록 -> 정렬된 위치 출력
struct number {
    int origin;
    int num;
    // int orderedIdx;
    bool operator < (const number& other) const {
        if (num == other.num) {
            return origin < other.origin;
        }
        return num < other.num;
    }
};
int main() {
    cin >> N;
    vector<number> vNum;
    for (int i = 0; i < N; i++) {
        cin >> sequence[i];
        // vNum.push_back({i, sequence[i], 0});
        vNum.push_back({i, sequence[i]});
    }

    // Please write your code here.
    sort(vNum.begin(), vNum.end());
    // unordered_map<int, queue<number>> myMap;
    // for (int i = 0; i < N; i++) {
    //     vNum[i].orderedIdx = i;
    //     myMap[vNum[i].num].push(vNum[i]);
    // }
    // for (int i = 0; i < N; i++) {
    //     int num = sequence[i];
    //     cout << myMap[num].front().orderedIdx + 1 << " ";
    //     myMap[num].pop();
    // }

    vector<int> answer(N);
    for (int i = 0; i < N; i++) {
        answer[vNum[i].origin] = i + 1;
    }
    for (int i = 0; i < N; i++) {
        cout << answer[i] << " ";
    }

    return 0;
}
