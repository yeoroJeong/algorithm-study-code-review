#include <iostream>
#include <string>

using namespace std;

string s;

int countMap[100];
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> s;

    // Please write your code here.
    for (char c : s) {
        countMap[c - 'a']++;
    }

    bool print = false;
    for (char c : s) {
        if (countMap[c - 'a'] == 1) {
            cout << c << "\n";
            print = true;
            break;
        }
    }
    if (!print) {
        cout << "None\n";
    }

    return 0;
}
