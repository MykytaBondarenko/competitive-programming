#include <bits/stdc++.h>
using namespace std;

bool comp(vector<int> a, vector<int> b) {
    if (a[1] == b[1]) {
        return a[0] < b[0];
    }
    return a[1] < b[1];
}

double t(int d1, int d2, int v1, int v2) {
    if (v1 == v2) {
        return 0.0;
    }
    return double(d2 - d1) / double(v1 - v2);
}

int main() {
    int n;
    cin >> n;

    vector<vector<int>> cars(n,vector<int>(2));

    for(int i = 0; i < n; i++) {
        cin >> cars[i][0] >> cars[i][1];
    }

    sort(cars.begin(), cars.end(), comp);

    double maxT = 0.0;
    for (int i = 0; i < n - 1; i++) {
        maxT = max(maxT, t(cars[i][0], cars[i + 1][0], cars[i][1], cars[i + 1][1]));
    }

    cout << fixed << setprecision(7);
    cout << maxT;

    return 0;
}