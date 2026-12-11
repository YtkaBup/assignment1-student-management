#include <iostream>
#include <string>
#include <stack>
using namespace std;
int main() {
    string s;
    if (!(cin >> s)) return 0;
    stack<char> st;
    bool valid = true;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == '(') {
            st.push('(');
        } else if (s[i] == ')') {
            if (st.empty()) {
                valid = false;
                break;
            }
            st.pop();
        }
    }
    if (valid && st.empty()) cout << "VALID" << endl;
    else cout << "INVALID" << endl;
    return 0;
}