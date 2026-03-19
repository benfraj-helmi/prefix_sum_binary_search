#include <bits/stdc++.h>
using namespace std;

bool can_fill(const vector<long long> &a, long long h, long long x) {
    long long needed = 0;
    for (long long height : a) {
        if (height < h) needed += (h - height);
        if (needed > x) return false;
    }
    return needed <= x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        long long x;
        cin >> n >> x;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        long long l = 1, r = 2e9 + x, res = 1;
        while (l <= r) {
            long long mid = l + (r - l)/2;
            if (can_fill(a, mid, x)) {
                res = mid;
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }

        cout << res << "\n";
    }

    return 0;
}