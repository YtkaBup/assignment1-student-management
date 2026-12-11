#include <iostream>
#include <string>
using namespace std;

int main() {
    string text, key;
    if (!getline(cin, text)) return 0;
    if (!getline(cin, key)) return 0;
    size_t pos = text.rfind(key);
    if (pos != string::npos) cout << pos << endl;
    else cout << -1 << endl;
    return 0;
}
