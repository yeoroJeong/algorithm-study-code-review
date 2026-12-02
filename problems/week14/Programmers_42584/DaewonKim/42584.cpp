#include <string>
#include <vector>
#include <stack>
#include <iostream>

using namespace std;

/*
    이중 for문은 절대 X -> 시간 초과
    시간 복잡도를 줄일려면 공간을 사용해야함.
    
    이전 결과를 저장해 중복하지 않도록
    
*/
vector<int> solution(vector<int> prices) {
    int n = (int)prices.size();
    vector<int> answer(n,0);
    stack<int> st;
    
    for (int i = 0; i < n; i++) 
    {
        while (!st.empty() && prices[st.top()] > prices[i]) {
            int j = st.top();
            st.pop();
            answer[j] = i - j;
        }
        st.push(i);
    }

    while (!st.empty()) 
    {
        int j = st.top();
        st.pop();
        answer[j] = n - 1 - j;
    }
    
    
    return answer;
}