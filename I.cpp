#include <bits/stdc++.h>
using namespace std;

long long total_written(long long v, int k) {
    long long sum = 0;
    long long curr = v;
    while (curr > 0) {
        sum += curr;
        curr /= k;
    }
    return sum;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    int k;
    cin >> n >> k;

    long long l = 1, r = n;
    long long res = n;

    while (l <= r) {
        long long mid = l + (r - l)/2;
        if (total_written(mid, k) >= n) {
            res = mid;
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }

    cout << res << "\n";
    return 0;
}