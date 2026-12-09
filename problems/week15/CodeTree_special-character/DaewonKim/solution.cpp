#include <iostream>
#include <string>
#include <vector>
#include <map>

using namespace std;

string s;
vector<char> alphaOrder;
map<char,int> alpha;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> s;

    // Please write your code here.
    for(int i=0; i<(int)s.size(); ++i)
    {
        if(alpha[s[i]] == 0)
            alphaOrder.push_back(s[i]);
        alpha[s[i]]++;
    }

    bool isAnswer = false;
    for(int i=0; i<(int)alphaOrder.size(); ++i)
    {
        if(alpha[alphaOrder[i]] == 1)
        {
            cout << alphaOrder[i];
            isAnswer = true;
            break;
        }
    }

    if(!isAnswer)
        cout << "None";
    
    return 0;
}
