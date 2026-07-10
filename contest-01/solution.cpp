#include <bits/stdc++.h>

using namespace std;

struct Trie {
    vector<array<int, 2>> nxt;

    Trie() {
        nxt.push_back({-1, -1});
    }


    void add(int x) {
        int v = 0;
        for (int b = 30; b >= 0; b--) {
            int bit = (x >> b) & 1;
            if (nxt[v][bit] == -1) {
                nxt[v][bit] = nxt.size();
                nxt.push_back({-1, -1});
                
            }
            v = nxt[v][bit];
        }
    }

    int getMax(int x) {
        int v = 0, res = 0;
        for (int b = 30; b >= 0; b--) {
            int bit = (x >> b) & 1;
            int need = bit ^ 1;

            if (nxt[v][need] != -1) {
                res |= (1 << b);
                v = nxt[v][need];
            } else {
                v = nxt[v][bit];
            }
        }
        return res;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int &x : a) cin >> x;

        Trie tr;
        tr.add(a[0]);

        int ans = 0;
        for (int i = 1; i < n; i++) {
            ans = max(ans, tr.getMax(a[i]));
            tr.add(a[i]);
        }

        cout << ans << '\n';
    }

    return 0;
}