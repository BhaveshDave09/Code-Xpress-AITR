#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<pair<long long, long long>> a(n);

    for(int i = 0; i < n; i++) {
        cin >> a[i].first >> a[i].second;
    }

    sort(a.begin(), a.end());

    vector<pair<long long, long long>> ans;

    for(int i = 0; i < n; i++) {
        if(ans.empty() || a[i].first > ans.back().second) {
            ans.push_back(a[i]);
        }
        else {
            ans.back().second = max(ans.back().second, a[i].second);
        }
    }

    cout << ans.size() << endl;

    for(auto x : ans) {
        cout << x.first << " " << x.second << endl;
    }

    return 0;
}
