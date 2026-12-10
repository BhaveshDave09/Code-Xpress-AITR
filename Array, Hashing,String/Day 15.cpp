#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int n;
    long long k;
    cin >> n >> k;

    long long sum = 0, count = 0;
    unordered_map<long long, long long> mp;

    mp[0] = 1;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        sum += x;

        if (mp.find(sum - k) != mp.end()) {
            count += mp[sum - k];
        }

        mp[sum]++;
    }

    cout << count << endl;

    return 0;
}
