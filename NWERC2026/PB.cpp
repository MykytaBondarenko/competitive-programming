#include <bits/stdc++.h>
using namespace std;

string encrypt(string s, int shift) {
    unordered_map<char, char> map;
    for (int i = int('a'); i <= int('z'); i++) {
        map[char(i)] = char(int('a') + (i - int('a') + shift) % (int('z') - int('a') + 1));
    }

    string res = "";
    for (int i = 0; i < s.size(); i++) {
        res += map[s[i]];
    }
    return res;
}

string decrypt(string s, int shift) {
    unordered_map<char, char> map;
    for (int i = int('a'); i <= int('z'); i++) {
        if (i - shift < int('a')) {
            map[char(i)] = int('z') - (int('a') - (i - shift)) + 1;
        } else {
            map[char(i)] = char(i - shift);
        }
    }

    string res = "";
    for (int i = 0; i < s.size(); i++) {
        res += map[s[i]];
    }
    return res;
}

int main() {
    string name;
    cin >> name;
    if (name == "Anna") {
        string s;
        cin >> s;
        string s1 = encrypt(s, 1);
        string s2 = encrypt(s, 2);
        cout << s1 << " " << s2 << "\n";
    } else if (name == "Ben") {
        string s;
        cin >> s;
        string s1 = encrypt(s, 3);
        string s2 = encrypt(s, 5);
        cout << s1 << " " << s2 << "\n";
    } else if (name == "Charlotte") {
        string s1, s2;
        cin >> s1 >> s2;
        string s11 = decrypt(s1, 1);
        string s22 = decrypt(s2, 2);
        string s12 = decrypt(s1, 2);
        string s21 = decrypt(s2, 1);
        string s13 = decrypt(s1, 3);
        string s25 = decrypt(s2, 5);
        string s15 = decrypt(s1, 5);
        string s23 = decrypt(s2, 3);
        
        if (s11.compare(s22) == 0) {
            cout << "Anna\n" << s11;
        }
        if (s12.compare(s21) == 0) {
            cout << "Anna\n" << s12;
        }
        if (s13.compare(s25) == 0) {
            cout << "Ben\n" << s13;
        }
        if (s15.compare(s23) == 0) {
            cout << "Ben\n" << s15;
        }
    }


    return 0;
}