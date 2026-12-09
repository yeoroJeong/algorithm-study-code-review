/*
회의실 겹치지 않게 하기
하나의 회의실이 있고, N개의 회의 요청이 들어옴.
각 회의의 시작 시간 및 끝 시간이 주어져 있음
한 회의가 시작되면 도중에 그만둘 수 없음, 한 회의가 끝나는 직후 동시에 다른 회의 시작 가능
회의의 수를 최대로 하는 프로그램 작성

출력: 최대한 많은 수의 회의가 원활하게 진행되기 위해 취소해야 하는 최소 회의 수 출력

greedy
끝 시간을 기준으로 정렬 후
되면 넣음
*/

#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int n;
int s[100000];
int e[100000];

int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> s[i] >> e[i];
    }

    // Please write your code here.
    vector<pair<int, int>> se(n); // first : 끝나는 시간, second : 시작 시간
    for (int i = 0; i < n; i++) {
        se[i].first = e[i];
        se[i].second = s[i];
    }
    sort(se.begin(), se.end());

    int cnt = 0; // 취소해야 되는 회의
    int t = 0; // 지금 회의 끝나는 시간
    for (int i = 0; i < n; i++) {
        if (t <= se[i].second) {
            t = se[i].first;
        } else {
            cnt++;
        }
    }
    cout << cnt << "\n";
    return 0;
}
