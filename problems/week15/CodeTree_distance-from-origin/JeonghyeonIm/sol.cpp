/*
원점으로부터의 거리
2차 평면 위에 N개의 점 주어짐.
원점에서 가까운 점부터 순서대로 번호를 출력
*거리(맨해튼 거리)가 같은 점이 여러 개인 경우 번호가 작은 점부터 출력
*번호는 앞에서부터1~N

필요한 작업
1. (0, 0) 맨해튼 거리 계산
2. key: 거리, value: vector<int>(번호들) <= 앞에서부터 순서대로 넣어야 번호도 작은점부터 출력됨
*/

#include <iostream>
#include <map>
#include <vector>
#include <cmath>
using namespace std;

int N;
int x[1000];
int y[1000];

int main() {
    cin >> N;

    for (int i = 0; i < N; i++) {
        cin >> x[i] >> y[i];
    }

    // Please write your code here.
    map<int, vector<int>> trans; //  key: 거리, value: vector<int>(번호들)
    for (int i = 0; i < N; i++) {
        int len = abs(x[i]) + abs(y[i]); // 맨해튼 거리
        trans[len].push_back(i + 1);
    }

    for (auto [k, v] : trans) { // 출력
        for (int i = 0; i < v.size(); i++) {
            cout << v[i] << "\n";
        }
    }
    return 0;
}
