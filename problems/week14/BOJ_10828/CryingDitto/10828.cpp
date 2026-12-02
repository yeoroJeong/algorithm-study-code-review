#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<int> stack;

void push(int num)
{
    stack.push_back(num);
}
int pop()
{
    if ((int)stack.size() == 0)
    {
        return -1;
    }

    int num = stack.back();
    stack.pop_back();
    return num;
}

int size()
{
    return (int)stack.size();
}

int empty()
{
    if ((int)stack.size() == 0)
    {
        return 1;
    }
    return 0;
}

int top()
{
    if ((int)stack.size() == 0)
    {
        return -1;
    }
    return stack.back();
}

int main()
{
    int lines;
    cin >> lines;
    for (int l = 0; l < lines; l++)
    {
        string command;
        cin >> command;
        if (command == "push")
        {
            int num;
            cin >> num;
            push(num);
            continue;
        }
        else if (command == "top")
        {
            cout << top();
        }
        else if (command == "pop")
        {
            cout << pop();
        }

        else if (command == "size")
        {
            cout << size();
        }
        else if (command == "empty")
        {
            cout << empty();
        }

        cout << "\n";
    }

    return 0;
}