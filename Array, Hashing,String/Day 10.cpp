
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[n];

    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int target;
    cin >> target;

    int i = 0, j = n - 1;

    while(i < j) {
        long long sum = (long long)a[i] + a[j];

        if(sum == target) {
            cout << i + 1 << " " << j + 1;
            break;
        }
        else if(sum < target) {
            i++;
        }
        else {
            j--;
        }
    }

    return 0;
}
