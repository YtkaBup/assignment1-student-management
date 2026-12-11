#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s;
    if (!(cin >> s)) return 0;
    string res = "";
    int i = 0;
    while (i < s.length()) {
        if (isdigit(s[i])) {
            int num = 0;
            while (i < s.length() && isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
                i++;
            }
            char c = s[i++];
            for (int j = 0; j < num; j++) res += c;
        } else {
            res += s[i++];
        }
    }
    cout << res << endl;
    return 0;
}