#include <iostream>
#include <string>
using namespace std;
int getRoot(string s) {
    while (s.length() > 1) {
        long long sum = 0;
        for (int i = 0; i < s.length(); i++) {
            sum += s[i] - '0';
        }
        s = to_string(sum);
    }
    return s[0] - '0';
}
int main() {
    string s;
    if (!(cin >> s)) return 0;
    bool lucky = false;
    for (int i = 1; i < s.length(); i++) {
        string left = s.substr(0, i);
        string right = s.substr(i);
        if (getRoot(left) == getRoot(right)) {
            lucky = true;
            break;
        }
    }
    if (lucky) cout << "YES" << endl;
    else cout << "NO" << endl;
    return 0;
}