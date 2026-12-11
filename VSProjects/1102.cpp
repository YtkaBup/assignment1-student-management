#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string toLowerStr(string s) {
    for (int i = 0; i < s.length(); i++) s[i] = tolower(s[i]);
    return s;
}

int main() {
    string text, key;
    if (!getline(cin, text)) return 0;
    if (!getline(cin, key)) return 0;
    string lText = toLowerStr(text);
    string lKey = toLowerStr(key);
    size_t pos = lText.find(lKey);
    if (pos != string::npos) cout << pos << endl;
    else cout << -1 << endl;
    return 0;
}