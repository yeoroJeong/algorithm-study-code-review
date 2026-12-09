// memory 초기화난 코드 

#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <algorithm>

using namespace std;

int n;
string words[1000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);


    // 단어 그룹의 수 체크.
    unordered_map <string, int> wordCnt;

    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> words[i];

        // 단어 그룹 만들기.
        wordCnt[words[i]]++;
    }

    // Please write your code here.
    for (int i = 0; i < n; i++) {
        string curWord = words[i];
        unordered_set<string> wordData; // 정렬 X, 중복 제거를 위해 unordered_set 사용

        // set안에 단어들을 집어넣음.
        for(int idx=0; idx<=(int)curWord.size()-1; ++idx)
        {
            for(int nextIdx = idx+1; nextIdx < (int)curWord.size(); ++nextIdx)
            {
                if(curWord[idx] == curWord[nextIdx]) continue;
                string tmp = curWord;
                swap(tmp[idx], tmp[nextIdx]);
                wordData.insert(tmp);
            }
        }        
        // 1자리를 바꿔서 단어를 다 만들었으면 
        // set을 순회하면서 나온 단어에 대해서 map에 ++
        for(auto& it : wordData)
        {
            wordCnt[it]++;
        }
    }

    // 출력 : 그룹의 갯수
    int maxLen = 0;
    for(auto& it : wordCnt)
    {
        if(maxLen < it.second)
            maxLen = it.second;
    }
    cout << maxLen;

    return 0;
}