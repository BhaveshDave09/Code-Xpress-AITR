
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, target;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++)
        cin >> a[i];

    cin >> target;

    int low = 0, high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (a[mid] == target) {
            cout << mid;
            return 0;
        }

        // Left half is sorted
        if (a[low] <= a[mid]) {
            if (target >= a[low] && target < a[mid])
                high = mid - 1;
            else
                low = mid + 1;
        }

        // Right half is sorted
        else {
            if (target > a[mid] && target <= a[high])
                low = mid + 1;
            else
                high = mid - 1;
        }
    }

    cout << -1;

    return 0;
}
