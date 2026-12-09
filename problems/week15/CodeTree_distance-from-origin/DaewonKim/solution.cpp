#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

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
    vector<pair<int, int>> dis;
    for(int i=0; i<N; ++i)
    {
        dis.push_back({abs(x[i]) + abs(y[i]) , i});
    }
    sort(dis.begin(), dis.end());
    for(int i=0; i<N; ++i)
    {
        cout << dis[i].second + 1 << "\n";
    }

    return 0;
}
