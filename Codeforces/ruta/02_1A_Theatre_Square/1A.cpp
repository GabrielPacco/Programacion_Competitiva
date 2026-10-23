#include <bits/stdc++.h>
using namespace std;

// Theatre Square (1A) - https://codeforces.com/problemset/problem/1/A
// ceil(n/a) * ceil(m/a), en long long (el resultado llega a 10^18). O(1)

int main() {
    long long n, m, a;
    cin >> n >> m >> a;
    long long largo = (n + a - 1) / a;   // division hacia arriba con enteros
    long long ancho = (m + a - 1) / a;
    cout << largo * ancho;
}
