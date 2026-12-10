#include <iostream>
#include <string>

using namespace std;

string s;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int isex[26] = {0, };
    bool isnone = true;
    char a = 'a';
    cin >> s;
    for(int i = 0; i < s.length(); i++){
        isex[s[i] - 97] += 1;
    }
    for(int i = 0; i < s.length(); i++){
        if(isex[s[i] - 97] == 1){
            cout << s[i] << '\n';
            isnone = false;
            break;
        }
    }
    if(isnone){
        cout << "None" <<'\n';
    }

    // Please write your code here.

    return 0;
}
