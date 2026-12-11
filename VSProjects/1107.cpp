#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    if (!(cin >> s)) return 0;
    if (s.length() == 1) {
        cout << s << " 0" << endl;
        return 0;
    }
    int ops = 0;
    while (s.length() > 1) {
        long long sum = 0;
        for (int i = 0; i < s.length(); i++) {
            sum += s[i] - '0';
        }
        s = to_string(sum);
        ops++;
    }
    cout << s << " " << ops << endl;
    return 0;
}