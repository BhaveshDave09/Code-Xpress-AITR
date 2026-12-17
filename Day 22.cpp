#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<pair<int, int>> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i].first >> a[i].second;
    }

    int s, e;
    cin >> s >> e;

    vector<pair<int, int>> ans;
    int i = 0;

    // Add intervals before new interval
    while (i < n && a[i].second < s) {
        ans.push_back(a[i]);
        i++;
    }

    // Merge overlapping or touching intervals
    while (i < n && a[i].first <= e) {
        s = min(s, a[i].first);
        e = max(e, a[i].second);
        i++;
    }

    ans.push_back({s, e});

    // Add remaining intervals
    while (i < n) {
        ans.push_back(a[i]);
        i++;
    }

    cout << ans.size() << endl;

    for (auto x : ans) {
        cout << x.first << " " << x.second << endl;
    }

    return 0;
}
