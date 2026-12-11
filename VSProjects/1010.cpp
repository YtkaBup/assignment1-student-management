#include <iostream>
#include <string>
#include <vector>
using namespace std;
int main() {
    vector<string> grid;
    string line;
    while (cin >> line) {
        grid.push_back(line);
    }
    if (grid.empty()) return 0;
    int r = grid.size();
    int c = grid[0].size();
    int count[4] = {0, 0, 0, 0};
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            int val = grid[i][j] - '0';
            if (val >= 0 && val <= 3) count[val]++;
        }
    }
    if (count[0] == 0 || count[1] == 0 || count[2] == 0 || count[3] == 0) {
        cout << "BAD INPUT LIST" << endl;
        return 0;
    }
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (grid[i][j] == '2') cout << '2';
            else cout << '-';
        }
        cout << endl;
    }
    cout << endl;
    cout << count[0] << " " << count[1] << " " << count[2] << " " << count[3] << endl;
    return 0;
}