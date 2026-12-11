#include <iostream>
#include <algorithm>
#include <string>
#include <cctype>
using namespace std;
struct Train {
    int id;
    string from;
    string to;
    string time;
};
string toUpperStr(string s) {
    for (int i = 0; i < s.length(); i++) s[i] = toupper(s[i]);
    return s;
}
bool cmp(Train a, Train b) {
    return a.to < b.to;
}
int main() {
    int n;
    if (!(cin >> n)) return 0;
    Train *t = new Train[n];
    for (int i = 0; i < n; i++) {
        cin >> t[i].id >> t[i].from >> t[i].to >> t[i].time;
        t[i].from = toUpperStr(t[i].from);
        t[i].to = toUpperStr(t[i].to);
    }
    sort(t, t + n, cmp);
    for (int i = 0; i < n; i++) {
        cout << t[i].id << " " << t[i].from << " " << t[i].to << " " << t[i].time << endl;
    }
    delete[] t;
    return 0;
}