#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

bool isVowel(char c) {
    char lower = tolower(c);
    return lower == 'a' || lower == 'o' || lower == 'y' || lower == 'e' || lower == 'u' || lower == 'i';
}

int main() {
    string s;
    if (!(cin >> s)) return 0;
    string res = "";
    for (int i = 0; i < s.length(); i++) {
        if (!isVowel(s[i])) {
            res += '.';
            res += (char)tolower(s[i]);
        }
    }
    cout << res << endl;
    return 0;
}