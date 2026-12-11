#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

struct Applicant {
    int id;
    string name;
    string surname;
    int s1, s2, s3, sel;
    string special;
    int total;
    bool isGrant;
};

bool cmpGrants(Applicant a, Applicant b) {
    if (a.total != b.total) return a.total > b.total;
    return a.sel > b.sel;
}

bool cmpOutput(Applicant a, Applicant b) {
    return a.id < b.id;
}

int main() {
    int n, m;
    if (!(cin >> n >> m)) return 0;
    Applicant *arr = new Applicant[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i].id >> arr[i].name >> arr[i].surname >> arr[i].s1 >> arr[i].s2 >> arr[i].s3 >> arr[i].sel >> arr[i].special;
        arr[i].total = arr[i].s1 + arr[i].s2 + arr[i].s3 + arr[i].sel;
        arr[i].isGrant = false;
    }

    int granted = 0;
    for (int i = 0; i < n && granted < m; i++) {
        if (arr[i].special == "YES") {
            arr[i].isGrant = true;
            granted++;
        }
    }

    sort(arr, arr + n, cmpGrants);

    for (int i = 0; i < n && granted < m; i++) {
        if (!arr[i].isGrant) {
            arr[i].isGrant = true;
            granted++;
        }
    }

    Applicant *res = new Applicant[m];
    int idx = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i].isGrant) {
            res[idx++] = arr[i];
        }
    }

    for (int i = 0; i < m; i++) {
        cout << res[i].id << " " << res[i].name << " " << res[i].surname << " " << res[i].total << endl;
    }

    delete[] arr;
    delete[] res;
    return 0;
}