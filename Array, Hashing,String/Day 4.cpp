#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<int> h(n), a(m);
        for (int &x : h) cin >> x;
        for (int &x : a) cin >> x;

        sort(a.begin(), a.end());

        int best = a[0], max_s = -1;
        for (int power : a) {
            int score = 0;
            for (int height : h) {
                if (height % power == 0) score++;
            }
            if (score > max_s) {
                max_s = score;
                best = power;
            }
        }
        cout << best << "\n";
    }
}
