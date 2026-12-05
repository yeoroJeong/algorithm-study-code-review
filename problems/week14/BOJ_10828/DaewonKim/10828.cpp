#include <iostream>
#include <stack>
#include <vector>
#include <sstream>

using namespace std;

int main()
{

	int nCommand = 0;
	cin >> nCommand;
	vector<string> commands;
	vector<int> pushNum;
	for (int i = 0; i < nCommand; ++i)
	{
		string command;
		int num = 0;
		cin >> command;
		commands.push_back(command);
		if (command == "push")
		{
			cin >> num;
			pushNum.push_back(num);
		}

	}

	stack<int> st;
	int curPushCommand = 0;
	for (int i = 0; i < nCommand; ++i)
	{
		if (commands[i] == "push")
		{
			st.push(pushNum[curPushCommand]);
			curPushCommand++;
		}
		else if (commands[i] == "pop")
		{
			if (st.empty())
				cout << -1 << "\n";
			else
			{
				int num = st.top();
				st.pop();
				cout << num << "\n";

			}
		}
		else if (commands[i] == "top")
		{
			if (st.empty())
				cout << -1 << "\n";
			else
				cout << st.top() << "\n";
		}
		else if (commands[i] == "size")
		{
			cout << (int)st.size() << "\n";
		}
		else if (commands[i] == "empty")
		{
			if (st.empty())
				cout << 1 << "\n";
			else
				cout << 0 << "\n";
		}
	}

}