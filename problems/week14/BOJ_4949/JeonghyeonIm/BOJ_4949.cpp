/*
BOJ 4949 균형잡힌 세상

어떤 문자열이 주어졌을 때, 괄호들의 균형이 잘 맞춰져 있는지 판단하는 프로그램 짜는 것
괄호는 2종류(소괄호(), 대괄호[])
조건
1. 모든 왼쪽 소괄호는 오른쪽 소괄호와 짝을 이뤄야 함
2. 모든 왼쪽 대괄호는 오른쪽 대괄호와 짝을 이뤄야 함
3. 모든 오른쪽 괄호들은 자신과 짝을 이룰 수 있는 왼쪽 괄호가 존재
4. 모든 괄호들의 짝은 1:1 매칭만 가능. 즉, 괄호 하나가 둘 이상의 괄호와 짝x
5. 짝을 이루는 두 괄호가 있을 때, 그 사이에 있는 문자열도 균형이 잡혀야 함

입력의 종료조건 맨 마지막에 온점 하나"."가 들어옴
*/

#include <iostream>
#include <string>
#include <stack>

using namespace std;

int main() {
	string input;
	stack<char> st;
	
	while (getline(cin, input)) {
		if (input == ".") { // 종료 조건
			break;
		}

		st = stack<char>(); // 빈 스택으로 초기화
		bool ck = true;

		for (int i = 0; i < input.size(); i++) {
			if (input[i] == '(' || input[i] == '[') { // 여는 괄호면 스택에 넣음
				st.push(input[i]);
			}
			else if (input[i] == ')') { // 닫는 소괄호
				if (!st.empty() && st.top() == '(') { // 균형
					st.pop();
				}
				else { // 균형 아님
					ck = false;
					break;
				}
			}
			else if (input[i] == ']') { // 닫는 대괄호
				if (!st.empty() && st.top() == '[') { // 균형
					st.pop();
				}
				else { // 균형 아님
					ck = false;
					break;
				}
			}
		}
		if (!st.empty()) { // 만약 끝났는데 여는 괄호가 들어가있으면
			ck = false;
		}

		if (ck) { // 균형
			cout << "yes" << "\n";
		}
		else { // 불균형
			cout << "no" << "\n";
		}
	}

	return 0;
}