#include <iostream>
#include <string>
#include <stack>
using namespace std;
int main() {
    int n;
    if (!(cin >> n)) return 0;
    string s;
    cin >> s;
    stack<char> st;
    bool ok = true;
    for (int i = 0; i < n; i++) {
        char c = s[i];
        if (c == '(' || c == '[' || c == '{') {
            st.push(c);
        } else {
            if (st.empty()) { ok = false; break; }
            char top = st.top();
            st.pop();
            if (c == ')' && top != '(') { ok = false; break; }
            if (c == ']' && top != '[') { ok = false; break; }
            if (c == '}' && top != '{') { ok = false; break; }
        }
    }
    if (ok && st.empty()) cout << "Yes" << endl;
    else cout << "No" << endl;
    return 0;
}