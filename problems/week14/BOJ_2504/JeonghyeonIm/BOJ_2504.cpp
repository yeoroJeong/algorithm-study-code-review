/*
BOJ 2504 괄호의 값

4개의 기호(소괄호, 대괄호)를 이용해 만들어지는 괄호열 중에서 올바른 괄호열이란
1. 한 쌍의 괄호로만 이루어진 () []는 올바른 괄호열
2. 만일 x가 올바른 괄호열이면 (x)나 [x]도 모두 올바른 괄호열
3. x와 y모두 올바른 괄호열이면 이들을 결합한 xy도 올바른 괄호열

어떤 올바른 괄호열 x에 대하여 그 괄호열의 값(괄호값)을 아래와 같이 정의하고 값(x)로 표시
1. ()인 괄호열의 값은 2
2. []인 괄호열의 값은 3
3. (x)의 괄호값은 2*값(x)
4. [x]의 괄호값은 3*값(x)
5. 올바른 괄호열 x와 y가 결합된 xy의 괄호값은 값(xy) = 값(x) + 값(y)

출력: 괄호값(입력 올바르지 않은(올바른 괄호값이 아니면) 0)

아이디어: 분배 법칙을 이용한다.
ex) "(()[])" => 2 * (2 + 3) => 2*2 + 2*3
가장 안쪽의 괄호가 자신의 괄호값(2 또는 3)에 자신을 감싼 모든 괄호의 배수를 곱한 값을 더함
*/

#include <iostream>
#include <string>
#include <stack>

using namespace std;

int main() {
	string input;
	cin >> input;

	int rst = 0; // 전체 괄호 값
	int temp = 1; // 현재 괄호 값
	bool ck = true;
	stack<char> st;
	for (int i = 0; i < input.size(); i++) {
		if (input[i] == '(') { // 여는 소괄호면 스택에 넣음
			temp *= 2;
			st.push(input[i]);
		}
		else if (input[i] == '[') { // 여는 대괄호면 스택에 넣음
			temp *= 3;
			st.push(input[i]);
		}
		else if (!st.empty() && input[i] == ']') { // 닫는 대괄호 및 스택이 비어있지 않을 때
			if (st.top() == '[') { // top이 여는 대괄호면 균형
				if (input[i - 1] == '[') { // 가장 안쪽
					rst += temp;
				}
				st.pop();
				temp /= 3;
			}
			else { // 불균형
				ck = false;
				break;
			}
		}
		else if (!st.empty() && input[i] == ')') { // 닫는 소괄호 및 스택이 비어있지 않을 때
			if (st.top() == '(') { // top이 여는 소괄호면 균형
				if (input[i - 1] == '(') { // 가장 안쪽
					rst += temp;
				}
				st.pop();
				temp /= 2;
			}
			else { // 불균형
				ck = false;
				break;
			}
		}
		else {
			ck = false;
			break;
		}
	}
	if (!st.empty()) { // 불균형
		ck = false;
	}


	if (ck) { // 균형
		cout << rst << "\n";
	}
	else { // 불균형
		cout << "0" << "\n";
	}
	return 0;
}