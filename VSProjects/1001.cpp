#include <iostream>
#include <cstring>
using namespace std;
struct Train {
    int id;
    char dest[100];
    char time[100];
};
int main() {
    int n;
    if (!(cin >> n)) return 0;
    Train *t = new Train[n];
    for (int i = 0; i < n; i++) {
        cin >> t[i].id >> t[i].dest >> t[i].time;
    }
    char search[100];
    cin >> search;
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (strcasecmp(t[i].dest, search) == 0) {
            cout << t[i].id << "_" << t[i].dest << "_" << t[i].time << endl;
            found = true;
            break;
        }
    }
    if (!found) cout << "Impossible" << endl;
    delete[] t;
    return 0;
}