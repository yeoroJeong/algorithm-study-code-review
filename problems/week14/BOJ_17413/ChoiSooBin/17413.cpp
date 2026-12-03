#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    getline(cin, s);  // 공백까지 한 줄 전체 입력

    int n = (int)s.size();
    int i = 0;

    while (i < n) {
        if (s[i] == '<') {
            // 태그 안은 건드리지 않고 > 다음으로 이동
            while (s[i] != '>') {
                i++;
            }
            i++;
        }
        else if (s[i] == ' ') {
            i++;
        }
        else {
            // 현재 위치부터 단어가 끝나는 위치 찾기
            int j = i;

            while (j < n && s[j] != ' ' && s[j] != '<') {
                j++;
            }

            // j는 단어 바로 다음 위치라 뒤집는 범위에서 제외됨
            reverse(s.begin() + i, s.begin() + j);
            i = j;
        }
    }

    cout << s << '\n';

    return 0;
}