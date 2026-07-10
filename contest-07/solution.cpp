#include <bits/stdc++.h>

using namespace std;

bool check(const string& s, int k) {
    int n = s.size();
    vector<int> endFlip(n+1, 0);
    int cur = 0;

    for (int i = 0; i < n; i++) {
        cur ^= endFlip[i];

        int bit = (s[i] - '0') ^ cur;
        if (bit == 0) {
            if (i + k > n)
                return false;

            cur ^= 1;
            endFlip[i+k] ^= 1;
        }
    }

    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        string s;
        cin >> s;
        int ans = 1;

        for (int k = 1; k <= n; k++) {
            if (check(s, k))
                ans = k;
        }

        cout << ans << '\n';
    }
}