#include <iostream>
#include <string>
#include <vector>
using namespace std;
int main()
{
	string inputS;
	getline(cin, inputS);

	int total = 0;
	vector<char> stack;
	int temp = 1;

	bool rightBefore = false;
	for (int i = 0; i < (int)inputS.length(); i++)
	{
		char c = inputS[i];
		if (c == '(')
		{
			stack.push_back(c);
			temp *= 2;
			rightBefore = true;
		}
		else if (c == '[')
		{
			stack.push_back(c);
			temp *= 3;
			rightBefore = true;
		}
		else if (c == ')')
		{
			if (stack.size() == 0 || stack.back() != '(')
			{
				total = 0; 
				break;
			}
			stack.pop_back();
			if (rightBefore) {
				total += temp;
				rightBefore = false;
			}
			temp /= 2;
			
		}
		else if (c == ']')
		{
			if (stack.size() == 0 || stack.back() != '[')
			{
				total = 0;
				break;
			}
			stack.pop_back();
			if (rightBefore) {
				total += temp;
				rightBefore = false;
			}
			temp /= 3;
		}
	}
	// 완료되지 않은 괄호가 목록에 남아있는 경우 실패 처리
	if (!stack.empty())
	{
		total = 0;
	}

	cout << total;
	return 0;
}