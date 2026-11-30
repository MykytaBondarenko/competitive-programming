#include <bits/stdc++.h>
using namespace std;

int indexOf(string s, char c) {
    for (int i = 0; i < s.size(); i++) {
        if (s[i] == c) {
            return i;
        }
    }
    return -1;
}

int main() {
    string s;
    cin >> s;
    string r = "NWERC";
    int j = 0;
    int count = 1;

    for (int i = 0; i < s.size(); i++) {
        if (j >= r.size()) {
            count++;
            j = indexOf(r, s[i]);
            j++;
            continue;
        }
        if (s[i] == r[j]) {
            j++;
        } else {
            count++;
            j = indexOf(r, s[i]);
            j++;
        }
    }

    cout << count;

    return 0;
}