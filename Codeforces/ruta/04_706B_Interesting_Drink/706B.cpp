#include <bits/stdc++.h>
using namespace std;

// Interesting drink (706B) - https://codeforces.com/problemset/problem/706/B
// Ordenar + busqueda binaria: O((n + q) log n)

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> p(n);
    for (auto &x : p) cin >> x;
    sort(p.begin(), p.end());

    int q;
    cin >> q;
    while (q--) {
        int m;
        cin >> m;
        // cantidad de precios <= m
        cout << upper_bound(p.begin(), p.end(), m) - p.begin() << '\n';
    }
}
