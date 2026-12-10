
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    vector<vector<int>> ans;

    for (int i = 0; i < n - 2; i++) {

        // Skip duplicate first elements
        if (i > 0 && a[i] == a[i - 1]) {
            continue;
        }

        int left = i + 1;
        int right = n - 1;

        while (left < right) {

            int sum = a[i] + a[left] + a[right];

            if (sum == 0) {
                ans.push_back({a[i], a[left], a[right]});

                left++;
                right--;

                // Skip duplicate second elements
                while (left < right && a[left] == a[left - 1]) {
                    left++;
                }

                // Skip duplicate third elements
                while (left < right && a[right] == a[right + 1]) {
                    right--;
                }
            }
            else if (sum < 0) {
                left++;
            }
            else {
                right--;
            }
        }
    }

    cout << ans.size() << endl;

    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i][0] << " "
             << ans[i][1] << " "
             << ans[i][2] << endl;
    }

    return 0;
}
