// Solved using Hashmap
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int target;
    cin >> target;

    unordered_map<int, int> mp;

    for(int i = 0; i < n; i++) {

        int required = target - arr[i];

        if(mp.count(required)) {
            cout << mp[required] << " " << i;
            return 0;
        }

        mp[arr[i]] = i;
    }

    return 0;
}