#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

int aboba(const int* a, int n, int* b) {
    int k = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) b[k++] = a[i];
    }
    return k;
}

signed main() {
    const int n = 10;
    int a[n], b[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int k = aboba(a, n, b);
    for (int i = 0; i < k; i++) {
        if (i > 0) cout << ' ';
        cout << b[i];
    }
    cout << endl;
    return 0;
}
