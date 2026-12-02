// 문제: BOJ 10828 스택
// 링크: https://acmicpc.net/problem/10828
// 작성자: 정현수
// 알고리즘: 벡터를 이용한 스택
// 핵심 아이디어: 값을 명령 인덱스에 저장하고 스택에는 해당 인덱스를 쌓는다.
// 복잡도: 시간 O(N), 공간 O(N) (N은 명령 수, 명령과 값 배열은 각 10,000칸)
// 다시 볼 포인트: 빈 스택의 pop과 top, 그리고 명령 인덱스를 사용한 값 조회
#include <iostream>
#include<vector>

using namespace std;

int N;
string command[10000];
int value[10000];

int main() {
    cin >> N;
    // 스택에는 현재 남아 있는 값의 명령 인덱스를 저장한다.
    vector<int> stck_pos;
    for (int i = 0; i < N; i++) {
        cin >> command[i];
        if (command[i] == "push") {
            cin >> value[i];
            stck_pos.push_back(i);
        }
        if (command[i] == "size") {
            cout << stck_pos.size() << "\n";
        }
        if (command[i] == "empty") {
            int result = (stck_pos.empty()) ? 1 : 0;
            cout << result << "\n";
        }
        // 맨 위 인덱스로 값을 출력한 뒤 인덱스를 제거한다.
        if (command[i] == "pop") {
            if (stck_pos.empty()) {
                cout << "-1\n";
                continue;
            }
            cout << value[stck_pos.back()] << "\n";
            stck_pos.pop_back();
        }
        // 맨 위 값을 조회하고 인덱스는 스택에 남긴다.
        if (command[i] == "top") {
            if (stck_pos.empty()) {
                cout << "-1\n";
                continue;
            }
            cout << value[stck_pos.back()] << "\n";
        }
    }

    // Please write your code here.

    return 0;
}
