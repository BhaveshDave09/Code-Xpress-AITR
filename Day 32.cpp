<<<<<<< HEAD
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, x;
    cin >> n;

    vector<int> a(n), b(m);

    for(int i = 0; i < n; i++)
        cin >> a[i];

    cin >> m;
    b.resize(m);

    for(int i = 0; i < m; i++)
        cin >> b[i];

    int i = 0, j = 0;

    if(n == 0 && m == 0) {
        cout << "None";
        return 0;
    }

    while(i < n && j < m) {
        if(a[i] <= b[j])
            cout << a[i++] << " ";
        else
            cout << b[j++] << " ";
    }

    while(i < n)
        cout << a[i++] << " ";

    while(j < m)
        cout << b[j++] << " ";

    return 0;
=======
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, x;
    cin >> n;

    vector<int> a(n), b(m);

    for(int i = 0; i < n; i++)
        cin >> a[i];

    cin >> m;
    b.resize(m);

    for(int i = 0; i < m; i++)
        cin >> b[i];

    int i = 0, j = 0;

    if(n == 0 && m == 0) {
        cout << "None";
        return 0;
    }

    while(i < n && j < m) {
        if(a[i] <= b[j])
            cout << a[i++] << " ";
        else
            cout << b[j++] << " ";
    }

    while(i < n)
        cout << a[i++] << " ";

    while(j < m)
        cout << b[j++] << " ";

    return 0;
>>>>>>> 6679dad7163072e41efc8400fe6c21ebd7034620
}