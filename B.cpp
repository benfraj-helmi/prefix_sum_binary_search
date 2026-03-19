#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    vector<int> prefix_even(n + 1, 0);
    for (int i = 0; i < n; i++) {
        prefix_even[i+1] = prefix_even[i];
        if (a[i] % 2 == 0) prefix_even[i+1]++;
    }

    while (q--) {
        int l, r;
        cin >> l >> r;
        
        int count = prefix_even[r] - prefix_even[l-1];
        cout << count << "\n";
    }

    return 0;
}