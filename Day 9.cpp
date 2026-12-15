#include <bits/stdc++.h>
using namespace std;

int main() {
    string s, word;
    getline(cin, s);

    stringstream ss(s);
    vector<string> v;

    while (ss >> word) {
        v.push_back(word);
    }

    for (int i = v.size() - 1; i >= 0; i--) {
        cout << v[i];
        if (i != 0) cout << " ";
    }

    return 0;
}