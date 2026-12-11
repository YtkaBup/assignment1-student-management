#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string s;
    if (!(cin >> s)) return 0;
    string maxStr = s;
    int n = s.length();
    for (int i = 0; i < n; i++) {
        s = s.substr(1) + s[0];
        if (s > maxStr) {
            maxStr = s;
        }
    }
    cout << maxStr << endl;
    return 0;
}