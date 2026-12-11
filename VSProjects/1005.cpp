#include <iostream>
#include <string>
using namespace std;
struct Luggage {
    char *description;
    int count;
    double weight;
};
struct Passenger {
    int luggageSize;
    string name;
    Luggage *luggage;
};
int main() {
    int n;
    if (!(cin >> n)) return 0;
    Passenger *p = new Passenger[n];
    int maxP = 0;
    int maxL = 0;
    double maxWeight = -1;
    for (int i = 0; i < n; i++) {
        cin >> p[i].name >> p[i].luggageSize;
        p[i].luggage = new Luggage[p[i].luggageSize];
        for (int j = 0; j < p[i].luggageSize; j++) {
            p[i].luggage[j].description = new char[100];
            cin >> p[i].luggage[j].description >> p[i].luggage[j].count >> p[i].luggage[j].weight;
            if (p[i].luggage[j].weight > maxWeight) {
                maxWeight = p[i].luggage[j].weight;
                maxP = i;
                maxL = j;
            }
        }
    }
    cout << p[maxP].name << endl;
    cout << p[maxP].luggage[maxL].description << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < p[i].luggageSize; j++) {
            delete[] p[i].luggage[j].description;
        }
        delete[] p[i].luggage;
    }
    delete[] p;
    return 0;
}