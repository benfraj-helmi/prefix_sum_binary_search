#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;
    string s;
    cin >> s;

    vector<vector<int>> prefix(26, vector<int>(n + 1, 0));

    for (int i = 0; i < n; i++) {
        for (int c = 0; c < 26; c++) {
            prefix[c][i+1] = prefix[c][i];
        }
        prefix[s[i]-'a'][i+1]++;
    }

    while (q--) {
        int l, r;
        char c;
        cin >> l >> r >> c;
        int idx = c - 'a';
        cout << prefix[idx][r] - prefix[idx][l-1] << "\n";
    }

    return 0;
}