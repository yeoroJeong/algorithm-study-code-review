#include <iostream>
#include <algorithm>

using namespace std;

int N;
int sequence[1001];
int cnt_num[1000001] = {0,};
int prefix_sum[1000001] = {0,};   // prefix_sum[3]은 1,2의 개수
int before_me[1000001] = {0,};
int main() {
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> sequence[i];
        cnt_num[sequence[i]] += 1;
    }
    // Please write your code here.
    prefix_sum[1] = 0;
    for(int i = 2; i <= 1000000; i++){
        // 누적합 만들기 
        //O(N)
        prefix_sum[i] = prefix_sum[i-1] + cnt_num[i-1];
    }
    for (int i = 0; i < N; i++) {
        // sequence[i]의 정렬 후 위치 출력
        int loc = prefix_sum[sequence[i]] + before_me[sequence[i]] + 1;
        cout << loc << " ";
        before_me[sequence[i]] += 1;
    }

    return 0;
}
