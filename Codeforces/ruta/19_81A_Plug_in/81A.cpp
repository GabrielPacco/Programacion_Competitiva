#include <bits/stdc++.h>
using namespace std;

// Plug-in (81A) - https://codeforces.com/problemset/problem/81/A
// Borrar pares de letras iguales consecutivas hasta que no quede ninguno
// Pila: cada letra se cancela con el tope o se apila -> O(n)

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    string pila;   // un string sirve de pila: back() es el tope
    for (char c : s) {
        if (!pila.empty() && pila.back() == c)
            pila.pop_back();     // c y el tope quedaron juntas: se borran ambas
        else
            pila.push_back(c);   // sin pareja por ahora
    }
    cout << pila << '\n';        // de abajo hacia arriba ya es el orden original
}
