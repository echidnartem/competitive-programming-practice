#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<vector<int>> c(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> c[i][j];
        }
    }

    int full = (1 << n) - 1;
    vector<vector<long long>> dp(1 << n, vector<long long>(n, 0));
    
    for (int i = 0; i < n; i++) {
        dp[1 << i][i] = 1;
    }

    for (int mask = 0; mask <= full; mask++) {
        for (int last = 0; last < n; last++) {
            if (dp[mask][last] == 0) continue;

            for (int to = 0; to < n; to++) {
                if (mask & (1 << to)) continue;
                if (c[last][to] == 0) continue;

                dp[mask | (1 << to)][to] += dp[mask][last];
            }
        }
    }
    long long ans = 0;
    for (int last = 0; last < n; last++) {
        ans += dp[full][last];
    }

    cout << ans << '\n';
    return 0;
}