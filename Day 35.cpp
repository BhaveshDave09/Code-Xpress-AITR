<<<<<<< HEAD
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int slow = 0, fast = 0;

    while (fast < n && fast + 1 < n) {
        slow++;
        fast += 2;
    }

    cout << a[slow] << endl;

    return 0;
}
=======
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int slow = 0, fast = 0;

    while (fast < n && fast + 1 < n) {
        slow++;
        fast += 2;
    }

    cout << a[slow] << endl;

    return 0;
}
>>>>>>> 6679dad7163072e41efc8400fe6c21ebd7034620
