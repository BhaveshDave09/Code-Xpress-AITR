#include <bits/stdc++.h>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;

    int freq[128] = {0};

    for (char c : t) {
        freq[c]++;
    }

    int left = 0;
    int start = -1;
    int minLen = INT_MAX;
    int count = t.length();

    for (int right = 0; right < s.length(); right++) {

        if (freq[s[right]] > 0) {
            count--;
        }

        freq[s[right]]--;

        while (count == 0) {

            if (right - left + 1 < minLen) {
                minLen = right - left + 1;
                start = left;
            }

            freq[s[left]]++;

            if (freq[s[left]] > 0) {
                count++;
            }

            left++;
        }
    }

    if (start == -1) {
        cout << -1;
    } else {
        cout << s.substr(start, minLen);
    }

    return 0;
}
