#include <bits/stdc++.h>

using namespace std;

const int MOD = 1e9 + 7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, k;
    cin >> n >> m >> k;
    vector<vector<int>> bad(n + 1, vector<int>(m + 1, 0));

    for (int i = 0; i < k; i++) {
        int x, y;
        cin >> x >> y;
        bad[x][y] = 1;
    }
    
    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
    dp[0][0] = bad[0][0] ? 0 : 1;

    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= m; j++) {
            if (bad[i][j]) {
                dp[i][j] = 0;
                continue;
            }

            if (i == 0 && j == 0) continue;
            if (i > 0) {
                dp[i][j] += dp[i - 1][j];
                dp[i][j] %= MOD;
            }
            if (j > 0) {
                dp[i][j] += dp[i][j - 1];
                dp[i][j] %= MOD;
            }
        }
    }

    cout << dp[n][m] << '\n';
    return 0;
}