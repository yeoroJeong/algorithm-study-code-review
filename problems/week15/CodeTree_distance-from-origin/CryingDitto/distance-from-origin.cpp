#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

int N;
int x[1001];
int y[1001];

struct spot {
    int x, y;
    int id;
    int dist;

    bool operator < (const spot& other) const {
        if (other.dist == dist) {
            return id < other.id;
        }
        return dist < other.dist;
    }
};

vector<spot> nums;

int main() {
    cin >> N;

    for (int i = 1; i <= N; i++) {
        cin >> x[i] >> y[i];
        nums.push_back({x[i], y[i], i, abs(x[i]) + abs(y[i])});
    }

    // Please write your code here.
    sort(nums.begin(), nums.end());
    for (int i = 0; i < N; i++) {
        cout << nums[i].id << "\n";
    }
    return 0;
}
