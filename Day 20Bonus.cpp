#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int n;
        long long k;
        cin >> n >> k;

        vector<long long> p(n + 1, 0);

        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;
            p[i] = p[i - 1] + x;
        }

        deque<int> q;
        int ans = n + 1;

        for (int i = 0; i <= n; i++) {
            while (!q.empty() && p[i] - p[q.front()] >= k) {
                ans = min(ans, i - q.front());
                q.pop_front();
            }

            while (!q.empty() && p[i] <= p[q.back()])
                q.pop_back();

            q.push_back(i);
        }

        cout << (ans == n + 1 ? -1 : ans) << '\n';
    }

    return 0;
}
