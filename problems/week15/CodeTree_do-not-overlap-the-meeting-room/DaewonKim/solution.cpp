#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int n;
int s[100000];
int e[100000];


bool compare (const pair<int,int>& a, const pair<int,int>& b)
{
    if(a.second == b.second)
        return a.first < b.first;
    return a.second < b.second;
}

int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> s[i] >> e[i];
    }

    // Please write your code here.
    vector<pair<int,int>> meetings;
    for(int i=0; i<n; ++i)
    {
        meetings.push_back({s[i], e[i]});
    }

    // 끝나는 시간으로 정렬
    sort(meetings.begin(), meetings.end(), compare);

    // 첫 회의를 선택한 상태로 시작
    int selected = 1;
    int prevEnd = meetings[0].second;

    for (int i = 1; i < n; ++i) {
        int start = meetings[i].first;
        int end = meetings[i].second;

        if (start >= prevEnd) {
            ++selected;
            prevEnd = end;
        }
    }
    
    // 전체 회의 수 - 최대 진행 회의 수
    cout << n - selected;
    return 0;
}
