#include <bits/stdc++.h>
using namespace std;

bool can_make(vector<long long> &a, long long mid, long long k) {
    int n = a.size();
    long long needed = 0;
    for (int i = n/2; i < n; i++) {
        if (a[i] < mid) needed += (mid - a[i]);
    }
    return needed <= k;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long k;
    cin >> n >> k;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    sort(a.begin(), a.end());

    long long l = a[n/2], r = 2e9;
    long long res = a[n/2];

    while (l <= r) {
        long long mid = l + (r - l)/2;
        if (can_make(a, mid, k)) {
            res = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }

    cout << res << "\n";
    return 0;
}