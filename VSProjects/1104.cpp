#include <iostream>
#include <string>
using namespace std;

int main() {
    string text, chars;
    if (!getline(cin, text)) return 0;
    if (!getline(cin, chars)) return 0;
    for (int i = 0; i < text.length(); i++) {
        if (chars.find(text[i]) != string::npos) {
            text[i] = '*';
        }
    }
    cout << text << endl;
    return 0;
}
