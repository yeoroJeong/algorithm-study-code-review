#include <iostream>
#include <string>
#include <vector>
using namespace std;


vector<char> word;
void printWord()
{
    for (int i = (int)word.size() - 1; i >= 0; i--)
    {
        cout << word[i];
    }
    word.clear();
}
int main() {
    string inputS;
    getline(cin, inputS);
    
    bool isTag = false;
    vector<char> tag;
    for (int i = 0; i < inputS.length(); i++)
    {
        if (inputS[i] == '<')
        {
            isTag = true;
            printWord();
        }
        else if (inputS[i] == '>')
        {
            isTag = false;
            cout << inputS[i];
            continue;
        }

        if (isTag)
        {
            cout << inputS[i];
            continue;
        }

        if (inputS[i] == ' ')
        {
            printWord();
            cout << ' ';
            continue;
        }

        word.push_back(inputS[i]);
    }
    printWord();

    return 0;
}