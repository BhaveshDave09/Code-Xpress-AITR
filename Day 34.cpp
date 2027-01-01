<<<<<<< HEAD
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    bool palindrome = true;

    for (int i = 0; i < n / 2; i++) {
        if (a[i] != a[n - i - 1]) {
            palindrome = false;
            break;
        }
    }

    cout << (palindrome ? "True" : "False");

    return 0;
=======
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    bool palindrome = true;

    for (int i = 0; i < n / 2; i++) {
        if (a[i] != a[n - i - 1]) {
            palindrome = false;
            break;
        }
    }

    cout << (palindrome ? "True" : "False");

    return 0;
>>>>>>> 6679dad7163072e41efc8400fe6c21ebd7034620
}