#include <iostream>
#include <cmath>
#include <vector>

using namespace std;

int N;
int x[1001];
int y[1001];

int main() {
    cin >> N;

    for (int i = 1; i <= N; i++) {
        cin >> x[i] >> y[i];
    }
    vector<vector<int>> v(2001, vector<int>(0));
    // Please write your code here.
    for (int i = 1; i <= N; i++) {
        int dist = 0;
        dist = abs(x[i]) + abs(y[i]);
        v[dist].push_back(i);
    }
    for (int i = 1; i <= 2000; i++) {
        for(int j = 0; j < v[i].size(); j++){
            cout << v[i][j] << '\n';
        }
    }

    return 0;
}
