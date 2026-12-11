#include <iostream>
#include <algorithm>
using namespace std;
struct Student {
    int ID;
    double grade;
};
bool cmp(Student a, Student b) {
    if (a.grade != b.grade) return a.grade > b.grade;
    return a.ID < b.ID;
}
int main() {
    int n;
    if (!(cin >> n)) return 0;
    Student *s = new Student[n];
    for (int i = 0; i < n; i++) {
        cin >> s[i].ID >> s[i].grade;
    }
    sort(s, s + n, cmp);
    for (int i = 0; i < n; i++) {
        cout << s[i].ID << "  " << s[i].grade << endl;
    }
    delete[] s;
    return 0;
}