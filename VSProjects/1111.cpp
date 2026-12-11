#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string s;
    if (!getline(cin, s)) return 0;
    string res = "";
    int i = 0;
    while (i < s.length()) {
        if (s[i] == '(') {
            int start = ++i;
            while (i < s.length() && s[i] != ')') i++;
            string sub = s.substr(start, i - start);
            reverse(sub.begin(), sub.end());
            res += sub;
            if (i < s.length()) i++;
        } else {
            res += s[i];
            i++;
        }
    }
    cout << res << endl;
    return 0;
}