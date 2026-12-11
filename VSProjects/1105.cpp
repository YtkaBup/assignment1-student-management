#include <iostream>
#include <string>
using namespace std;
int main() {
    string s;
    if (!getline(cin, s)) return 0;
    string res = "";
    bool inSpace = false;
    int start = 0, end = s.length() - 1;
    while (start <= end && s[start] == ' ') start++;
    while (end >= start && s[end] == ' ') end--;
    for (int i = start; i <= end; i++) {
        if (s[i] == ' ') {
            if (!inSpace) {
                res += ' ';
                inSpace = true;
            }
        } else {
            res += s[i];
            inSpace = false;
        }
    }
    cout << res << endl;
    return 0;
}