/*
BOJ 10828 스택

정수를 저장하는 스택을 구현한 다음, 입력으로 주어지는 명령을 처리하는 프로그램 작성

push X: 정수 X를 스택에 넣는 연산
pop: 스택에서 가장 위에 있는 정수를 빼고, 그 수를 출력. 만약 스택에 들어있는 정수가 없는 경우 -1 출력
size: 스택에 들어있는 정수의 개수 출력
empty: 스택이 비어있으면 1, 아니면 0
top: 스택의 가장 위에 있는 정수를 출력. 만약 스택에 들어있는 정수가 없는 경우에는 -1 출력
*/

#include <iostream>
#include <string>
using namespace std;

class stack2 {
private:
	int arr[10000] = {0, };
	int cnt = 0;

public:
	int size() const {
		return cnt;
	}
	int empty() const {
		if (cnt == 0) {
			return 1;
		}
		else {
			return 0;
		}
	}
	void push(int X) {
		arr[cnt] = X;
		cnt++;
	}
	int pop() {
		if (empty()) {
			return -1;
		}
		cnt--;
		return arr[cnt];
	}
	int top() const {
		if (empty()) {
			return -1;
		}
		return arr[cnt - 1];
	}
};


int main() {
	int N;
	cin >> N;

	stack2 st;
	for (int i = 0; i < N; i++) {
		string cmd;
		cin >> cmd;
		if (cmd == "push") {
			int X;
			cin >> X;
			st.push(X);
		}
		else if (cmd == "pop") {
			cout << st.pop() << "\n";
		}
		else if (cmd == "size") {
			cout << st.size() << "\n";
		}
		else if (cmd == "empty") {
			cout << st.empty() << "\n";
		}
		else if (cmd == "top") {
			cout << st.top() << "\n";
		}
	}

	return 0;
}
