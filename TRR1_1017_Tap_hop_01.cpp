#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    cin.ignore();

    string s;
    set<int> se;

    getline(cin, s);
    stringstream ss(s);
    int x;
    for (int i = 1; i <= n; i++) {
        ss >> x;
        if (x == 1) se.insert(i);
    }

    getline(cin, s);
    stringstream tt(s);
    for (int i = 1; i <= n; i++) {
        tt >> x;
        if (x == 1) se.insert(i);
    }

    cout << se.size() << endl;
    for (int x : se)
        cout << x << " ";
}

