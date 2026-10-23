#include <bits/stdc++.h>
using namespace std;

// Same Differences (1520D) - https://codeforces.com/problemset/problem/1520/D
// a[j] - a[i] = j - i  <=>  a[j] - j = a[i] - i  -> contar pares con igual b[i] = a[i] - i
// Conteo de frecuencias: O(n) por caso

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        // 1 <= a[i] <= n y 0 <= i < n  ->  a[i] - i esta en [-(n-1), n]; se desplaza en +n
        vector<long long> freq(2 * n + 1, 0);
        long long ans = 0;   // hasta ~n^2/2 = 2*10^10 pares -> long long
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            int b = x - i + n;
            ans += freq[b];  // pares con todos los anteriores de igual valor
            freq[b]++;
        }
        cout << ans << '\n';
    }
}
