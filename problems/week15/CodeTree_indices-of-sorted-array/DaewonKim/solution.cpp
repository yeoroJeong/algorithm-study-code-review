#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
#include <deque>

using namespace std;

int N;

int main() {
    cin >> N;
    vector<int> sequence(N,0);
    
    // key: 숫자, value: 자릿수
    unordered_map<int, deque<int>> maps;

    for (int i = 0; i < N; i++) {
        cin >> sequence[i];
        maps[sequence[i]].push_back(i);
    }

    vector<int> sortedSeq = sequence;
    sort(sortedSeq.begin(), sortedSeq. end());
    for(int i=0; i<(int)sortedSeq.size(); ++i)
    {
        // i는 자릿수
        // num은 해당하는 숫자;
        int num = sortedSeq[i];
        
        // 원래 자리
        int prevPos = maps[num].front();
        maps[num].pop_front();

        // 출력할 결과를 sequence에 업데이트
        sequence[prevPos] = i+1;
    }

    // 결과 출력
    for(auto& it : sequence)
    {
        cout << it << " ";
    }    

    return 0;
}
