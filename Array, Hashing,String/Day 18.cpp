#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        int sum = n * (n + 1) / 2;
        int total = 0;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            total += x;
        }

        cout << sum - total << endl;
    }

    return 0;
}
