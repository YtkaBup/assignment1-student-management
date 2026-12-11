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
    int best = -1;
    for (int i = 0; i < n; i++) {
        if (strcasecmp(t[i].dest, search) == 0) {
            if (best == -1 || strcmp(t[i].time, t[best].time) < 0) {
                best = i;
            }
        }
    }
    if (best != -1) {
        cout << t[best].id << "_" << t[best].dest << "_" << t[best].time << endl;
    } else {
        cout << "Impossible" << endl;
    }
    delete[] t;
    return 0;
}