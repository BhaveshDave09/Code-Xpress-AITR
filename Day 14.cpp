#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> h(n);

    for (int i = 0; i < n; i++) {
        cin >> h[i];
    }

    int left = 0;
    int right = n - 1;

    long long maxWater = 0;

    while (left < right) {

        int height = min(h[left], h[right]);
        int width = right - left;

        long long water = 1LL * height * width;

        maxWater = max(maxWater, water);

        if (h[left] < h[right]) {
            left++;
        }
        else {
            right--;
        }
    }

    cout << maxWater;

    return 0;
}
