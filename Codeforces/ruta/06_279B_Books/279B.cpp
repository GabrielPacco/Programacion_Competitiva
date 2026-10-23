#include <bits/stdc++.h>
using namespace std;

// Books (279B) - https://codeforces.com/problemset/problem/279/B
// Ventana deslizante / dos punteros: O(n)

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long t;
    cin >> n >> t;
    vector<long long> a(n);
    for (auto &x : a) cin >> x;

    long long sum = 0;   // suma de la ventana [l, r]
    int best = 0, l = 0;
    for (int r = 0; r < n; r++) {
        sum += a[r];                     // agrego el libro r
        while (sum > t) sum -= a[l++];   // achico por la izquierda hasta que entre
        best = max(best, r - l + 1);
    }
    cout << best;
}
