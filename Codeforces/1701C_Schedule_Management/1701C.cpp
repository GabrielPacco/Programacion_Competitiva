#include <bits/stdc++.h>
using namespace std;

// Schedule Management (1701C) - https://codeforces.com/problemset/problem/1701/C
// Busqueda binaria sobre la respuesta: O(n log m) por caso.
// cnt[i] = cantidad de tareas en las que el trabajador i es experto.

// Se puede terminar todo en 'T' horas?
bool cumple(long long T, const vector<long long>& cnt) {
    long long sobra = 0, falta = 0;
    for (size_t i = 1; i < cnt.size(); i++) {
        if (cnt[i] <= T) sobra += (T - cnt[i]) / 2; // tareas ajenas que puede hacer (2h c/u)
        else falta += cnt[i] - T;                  // tareas propias que no alcanza
    }
    return sobra >= falta;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<long long> cnt(n + 1, 0);
        for (int i = 0; i < m; i++) {
            int x;
            cin >> x;
            cnt[x]++;
        }
        long long lo = 0, hi = 2LL * m; // con hi siempre se puede; con lo (0) nunca
        while (hi - lo > 1) {
            long long mid = lo + (hi - lo) / 2;
            if (cumple(mid, cnt)) hi = mid;
            else lo = mid;
        }
        cout << hi << '\n';
    }
}
