/*
BOJ 17413 단어 뒤집기 2

문자열 S가 주어졌을때, 이 문자열에서 단어만 뒤집으려고 함
문자열 S 규칙
1. 알파벳 소문자, 숫자, 공백, 특수 문자('<', '>')로만 이루어져 있음
2. 문자열의 시작과 끝은 공백이 아님
3. 특수 문자가 문자열에 있는 경우 번갈아가며 등장하며 '<'이 먼저 등장. 이 두 문자의 개수는 같음

태그는 '<'로 시작해서 '>'로 끝나는 길이가 3 이상인 부분 문자열
'<', '>'사이에는 알파벳 소문자와 공백만 존재.
단어는 알파벳 소문자와 숫자로 이루어진 부분 문자열
연속하는 두 단어는 공백 하나로 구분.
태그는 단어가 아님.
태그와 단어 사이에는 공백X

첫째 줄에 문자열 S의 단어를 뒤집어 출력
*/

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
	string input;
	getline(cin, input);

	bool ck = false; // tag check
	vector<char> temp; // 임시 단어 저장
	string output;
	for (int i = 0; i < input.size(); i++) {
		if (input[i] == '<') { // 태그 열기
			ck = true;
			if (!temp.empty()) {
				reverse(temp.begin(), temp.end());
				for (int j = 0; j < temp.size(); j++) {
					output += temp[j];
				}
			}
			temp.clear();
			output += '<';
		}
		else if (input[i] == '>') { // 태그 닫기
			for (int j = 0; j < temp.size(); j++) {
				output += temp[j];
			}
			temp.clear();
			ck = false;
			output += '>';
		}
		else if (input[i] == ' ' && !ck) { // 공백이고 태그구간이 아님
			reverse(temp.begin(), temp.end());
			for (int j = 0; j < temp.size(); j++) {
				output += temp[j];
			}
			temp.clear();
			output += ' ';
		}
		else { // 이외에 경우
			temp.push_back(input[i]);
		}
	}

	if (!ck) {
		reverse(temp.begin(), temp.end());
	}

	for (int i = 0; i < temp.size(); i++) {
		output += temp[i];
	}
	
	cout << output;

	return 0;
}