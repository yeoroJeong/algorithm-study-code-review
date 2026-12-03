#include <vector>
#include <stack>
using namespace std;

vector<int> solution(vector<int> prices) {
    int n = (int)prices.size();
    vector<int> answer(n, 0);
    stack<int> st;

    for (int i = 0; i < n; i++) {
        // 현재 가격보다 비쌌던 시점들은 여기서 가격이 떨어진 것
        while (!st.empty() && prices[st.top()] > prices[i]) {
            int idx = st.top();
            st.pop();

            answer[idx] = i - idx;
        }

        st.push(i);  // 가격이 아니라 인덱스를 저장
    }

    // 끝까지 가격이 떨어지지 않은 경우
    while (!st.empty()) {
        int idx = st.top();
        st.pop();

        answer[idx] = n - 1 - idx;
    }

    return answer;
}