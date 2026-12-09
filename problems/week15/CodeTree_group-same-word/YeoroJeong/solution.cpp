// 문제: 순서를 바꾸었을 때 같은 단어 그룹화하기
// 링크: https://www.codetree.ai/trails/complete/curated-cards/challenge-group-same-word/description
// 작성자: 정현수
// 알고리즘: 문자열 정렬, 그룹별 빈도 집계
// 핵심 아이디어: 각 단어의 글자를 정렬한 문자열을 키로 사용해 같은 그룹의 단어 수를 센다.
// 시간 복잡도: O(NL(log(L+1) + log(N+1))), L은 최대 단어 길이
// 공간 복잡도: O(NL), 입력 단어 포함
// 다시 볼 포인트: 같은 글자라도 개수가 다르면 정렬한 문자열이 달라 별도 그룹이 된다.
#include <iostream>
#include<vector>
#include<map>
#include<set>
#include<string>
#include<algorithm>
using namespace std;

int n;
string words[1000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    map<string, int> result;
    set<string> st_list;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> words[i];
        // 예를 들어 eat와 tea는 모두 aet로 정렬되어 같은 키를 갖는다.
        string temp = words[i];
        sort(temp.begin(), temp.end());
        st_list.insert(temp);
        result[temp] += 1;
    }
    int res = 0;
    // 서로 다른 키를 한 번씩 확인해 가장 큰 그룹의 크기를 구한다.
    for (auto a : st_list) {
        res = max(res, result[a]);
    }
    cout << res;

    // Please write your code here.

    return 0;
}
