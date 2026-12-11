#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>
using namespace std;
struct Point {
    double x, y;
};
int main() {
    int n;
    if (!(cin >> n)) return 0;
    vector<Point> p(n);
    for (int i = 0; i < n; i++) {
        cin >> p[i].x >> p[i].y;
    }
    double minPerim = -1;
    int idx1 = 1, idx2 = 2, idx3 = 3;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            for (int k = j + 1; k < n; k++) {
                double a = hypot(p[i].x - p[j].x, p[i].y - p[j].y);
                double b = hypot(p[j].x - p[k].x, p[j].y - p[k].y);
                double c = hypot(p[k].x - p[i].x, p[k].y - p[i].y);
                double perim = a + b + c;
                if (minPerim == -1 || perim < minPerim) {
                    minPerim = perim;
                    idx1 = i + 1;
                    idx2 = j + 1;
                    idx3 = k + 1;
                }
            }
        }
    }
    cout << idx1 << " " << idx2 << " " << idx3 << endl;
    return 0;
}