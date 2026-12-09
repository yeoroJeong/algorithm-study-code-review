/*
순서를 바꾸었을 때 같은 단어 그룹화하기
N개의 단어가 주어짐
한 단어의 문자 순서를 바꾸어 다른 단어를 만들 수 있다면, 두 단어는 같은 그룹에 속함(대소문자 구분)
이때 단어가 가장 많은 그룹의 단어 개수를 출력하는 프로그램 작성

입력:
N => 단어 개수
N개의 단어 순서대로

조건:
1. 단어의 길이가 같아야 함
2. 단어에 들어있는 문자가 같아야 함

=> 각 단어 정렬해서 map에 넣고 cnt 후 max값 찾음
*/

#include <iostream>
#include <algorithm>
#include <map>
using namespace std;

int n;
string words[1000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> words[i];
    }

    // Please write your code here.
    map<string, int> cnt;
    int mx = 0;
    for (int i = 0; i < n; i++) {
        sort(words[i].begin(), words[i].end());
        cnt[words[i]]++;
        mx = max(mx, cnt[words[i]]);
    }
    cout << mx << "\n";
    
    return 0;
}
