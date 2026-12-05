/*
Programmers 42584 주식가격

초 단위로 기록된 주식가격이 담긴 배열 prices가 매개변수로 주어짐
가격이 떨어지지 않은 기간은 몇 초인지 return
*/

/*
version 1
#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<int> prices) {
    vector<int> answer;
    
    for(int i = 0; i < prices.size(); i++){
        int cnt = 0;
        for(int j = i + 1; j < prices.size(); j++){
            cnt += 1;
            if(prices[i] > prices[j]){
                break;
            }
        }
        answer.push_back(cnt);
    }
    
    return answer;
}
*/

// version 2
#include <string>
#include <vector>
#include <stack>

using namespace std;

vector<int> solution(vector<int> prices) {
    int n = prices.size();
    vector<int> answer(n, 0);
    stack<int> st; // 시간으로 봄
    
    for(int i = 0; i < n; i++){
        while(!st.empty() && prices[st.top()] > prices[i]){
            answer[st.top()] = i - st.top();
            st.pop();
        }
        st.push(i);
    }
    
    while(!st.empty()){
        answer[st.top()] = (n - 1) - st.top();
        st.pop();
    }
    
    
    return answer;
}