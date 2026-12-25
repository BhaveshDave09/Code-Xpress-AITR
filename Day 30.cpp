#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        string s;
        cin >> s;

        map<char, int> freq;

        for (char c : s)
            freq[c]++;

        sort(s.begin(), s.end(), [&](char a, char b) {
            if (freq[a] != freq[b])
                return freq[a] > freq[b];

            return a < b;
        });

        cout << s << endl;
    }

    return 0;
}
