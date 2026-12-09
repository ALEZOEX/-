#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

set<int> aboba(const set<int>* a, const set<int>* b) {
    set<int> c;
    for (int x : *a) {
        if (x % 3 != 0 and (*b).count(x))
            c.insert(x);
    }
    return c;
}

signed main() {
    int n, m, x;
    set<int> a, b;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> x; a.insert(x);
    }

    cin >> m;
    for (int i = 0; i < m; i++) {
        cin >> x; b.insert(x);
    }

    set<int> c = aboba(&a, &b);
    if (c.empty()) {
        cout << "Пустое множество" << endl;
    } else {
        for (int i : c) {
            cout << i << ' ';
        }
        cout << endl;
    }
    return 0;
}
