#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    sort(a.begin(), a.end());

    vector<long long> b(m);
    for (int i = 0; i < m; i++) cin >> b[i];

    for (int i = 0; i < m; i++) {
        long long cnt = upper_bound(a.begin(), a.end(), b[i]) - a.begin();
        cout << cnt <<endl;
    }

    return 0;
}