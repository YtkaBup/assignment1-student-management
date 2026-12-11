#include <iostream>
#include <algorithm>
using namespace std;
struct Student {
    int ID;
    char surname[100];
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
        cin >> s[i].ID >> s[i].surname >> s[i].grade;
    }
    sort(s, s + n, cmp);
    cout << s[0].ID << " " << s[0].surname << " " << s[0].grade << endl;
    delete[] s;
    return 0;
}