#include <bits/stdc++.h>
using namespace std;

int main() {
    int Q;
    cin >> Q;

    map<string, map<int, string>> data;

    while (Q--) {
        string op, key, value;
        int timestamp;

        cin >> op >> key;

        if (op == "SET") {
            cin >> value >> timestamp;
            data[key][timestamp] = value;
        }
        else {
            cin >> timestamp;

            auto &m = data[key];
            auto it = m.upper_bound(timestamp);

            if (it == m.begin())
                cout << "EMPTY\n";
            else {
                --it;
                cout << it->second << "\n";
            }
        }
    }

    return 0;
}
