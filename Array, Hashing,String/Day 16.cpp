
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string s;
    cin >> s;

    vector<int> last(128, -1);

    int left = 0;
    int maxi = 0;

    for (int right = 0; right < s.length(); right++) {

        char ch = s[right];

        if (last[ch] >= left) {
            left = last[ch] + 1;
        }

        last[ch] = right;

        maxi = max(maxi, right - left + 1);
    }

    cout << maxi;

    return 0;
}
