#include <bits/stdc++.h>
using namespace std;

int diffpos(int pos1, int pos2, int size) {
    if (pos2 >= pos1) {
        return pos2 - pos1;
    }
    return size - pos1 + pos2;
}

int main() {
    int n;
    cin >> n;
    vector<int>oorder(n); // original order
    vector<int>corder(n); // new order
    unordered_map<int, int>opos; // person -> pos
    unordered_map<int, int>cpos; // person -> pos
    unordered_map<int, int>diff; // cpos shift relative to opos -> amount

    for (int i = 0; i < n; i++) {
        cin >> oorder[i];
        opos[oorder[i]] = i;
    }
    for (int i = 0; i < n; i++) {
        cin >> corder[i];
        cpos[corder[i]] = i;
    }

    for (int i = 1; i <= n; i++) {
        diff[diffpos(cpos[i], opos[i], n)]++;
    }

    int max = 0;
    for (int i = 0; i <= n; i++) {
        if (diff[i] > max) {
            max = diff[i];
        }
    }

    cout << n - max;

    return 0;
}