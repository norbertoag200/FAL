#include<iostream>
#include<vector>
using namespace std;

int valorAbsoluto(int a, int b) {
    int rest = b - a;
    if (rest < 0) {
        rest *= -1;
    }
    return rest;
}

int kemparejados(int n, int k, const vector<int>& v) {
    int def = 0;
    int a = 0, b = 1, cont = 0;
    bool casoB = false;
    while (b < n && !casoB) {
        // Caso base
        if (k == 0) {
            casoB = true;
            cont = n;
        }
        else {
            // Realizamos la resta y su respectivo valor absoluto
            def = valorAbsoluto(v[a], v[b]);
            if (def == k) {
                cont++;
                a++;
                b++;
            }
            else if (def < k) {
                b++;
            }
            else {  //def > k
                a++;
            }
        }
    }
    return cont;
}

bool resuelveCaso() {
    int n;
    cin >> n;
    if (n == -1)
        return false;
    int k;
    cin >> k;

    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    cout << kemparejados(n, k, v) << "\n";
    return true;
}

int main() {
    while (resuelveCaso());
    return 0;
}