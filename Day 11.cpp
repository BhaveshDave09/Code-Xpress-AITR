
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    long long target;
    cin >> target;

    int left = 0;
    int right = n - 1;

    while (left < right) {
        long long sum = a[left] + a[right];

        if (sum == target) {
            cout << left + 1 << " " << right + 1;
            break;
        }
        else if (sum < target) {
            left++;
        }
        else {
            right--;
        }
    }

    return 0;
}
