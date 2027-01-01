#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    long long x;
    cin >> x;

    bool removed = false;
    vector<long long> ans;

    for (int i = 0; i < n; i++) {
        if (arr[i] == x && !removed) {
            removed = true;
            continue;
        }

        ans.push_back(arr[i]);
    }

    if (ans.empty()) {
        cout << "EMPTY";
    } else {
        for (int i = 0; i < ans.size(); i++) {
            if (i > 0) cout << " ";
            cout << ans[i];
        }
    }

    return 0;
}
