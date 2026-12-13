
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> h(n);

    for (int i = 0; i < n; i++) {
        cin >> h[i];
    }

    int left = 0, right = n - 1;
    int leftMax = 0, rightMax = 0;

    long long water = 0;

    while (left <= right) {
        if (h[left] <= h[right]) {
            if (h[left] >= leftMax) {
                leftMax = h[left];
            } else {
                water += leftMax - h[left];
            }
            left++;
        } 
        else {
            if (h[right] >= rightMax) {
                rightMax = h[right];
            } else {
                water += rightMax - h[right];
            }
            right--;
        }
    }

    cout << water << endl;

    return 0;
}
