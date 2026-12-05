// 뭔 이딴 문제가 다 있지
// 문제 내는 인간들 한국어부터 다시 공부하고 왔으면 좋겠음

#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<int> prices)
{
    vector<int> answer;
    answer.resize(prices.size());

    vector<pair<int, int>> stack;

    int idx = 0;
    for (auto p : prices)
    {
        if ((int)stack.size() > 0)
        {
            // 현재 값이 이전 값보다 작으면 pop
            while (stack.back().second > p)
            {
                answer[stack.back().first] = idx - stack.back().first;
                stack.pop_back();
            }
        }
        // 시작할 때나, 나보다 작거나 같은 값 뒤에는 push
        stack.push_back({idx, p});
        idx++;
    }
    idx--;

    while (!stack.empty())
    {
        pair<int, int> remain = stack.back();
        answer[remain.first] = idx - remain.first;
        stack.pop_back();
    }

    return answer;
}

// int main()
// {
//     solution({1, 2, 3, 2, 3});

//     return 0;
// }