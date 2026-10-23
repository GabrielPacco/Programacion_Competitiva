#include <bits/stdc++.h>
using namespace std;

// Ilya and Queries (313B) - https://codeforces.com/problemset/problem/313/B
// Sumas prefijas: O(n + m)

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    int n = s.size();

    // pre[i] = cantidad de j < i con s[j] == s[j+1]
    vector<int> pre(n, 0);
    for (int i = 1; i < n; i++)
        pre[i] = pre[i - 1] + (s[i - 1] == s[i]);

    int m;
    cin >> m;
    while (m--) {
        int l, r;               // 1-indexados
        cin >> l >> r;
        cout << pre[r - 1] - pre[l - 1] << '\n';
    }
}
