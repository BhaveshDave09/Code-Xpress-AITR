#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, target;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++)
        cin >> a[i];

    cin >> target;

    int first = -1, last = -1;

    // Find first occurrence
    int low = 0, high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (a[mid] == target) {
            first = mid;
            high = mid - 1;
        }
        else if (a[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }

    // Find last occurrence
    low = 0;
    high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (a[mid] == target) {
            last = mid;
            low = mid + 1;
        }
        else if (a[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }

    cout << first << " " << last;

    return 0;
}
