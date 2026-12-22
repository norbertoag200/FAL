#include <iostream>
#include <vector>
using namespace std;

vector<int> nuevoMovil(const vector<int>& v1, int n1, const vector<int>& v2, int n2, int& i) {
    vector<int> result(n1 + n2);
    int a = 0, b = 0;
    i = 0;

    // 1. Mezclar mientras ambos vectores tengan elementos
    while (a < n1 && b < n2) {
        if (v1[a] < v2[b]) {
            result[i] = v1[a];
            a++;
        } else if (v1[a] == v2[b]) {
            result[i] = v1[a];
            a++;
            b++;
        } else {
            result[i] = v2[b];
            b++;
        }
        i++;
    }

    // 2. Copiar lo que quede en v1 (si quedó algo)
    while (a < n1) {
        result[i] = v1[a];
        a++;
        i++;
    }

    // 3. Copiar lo que quede en v2 (si quedó algo)
    while (b < n2) {
        result[i] = v2[b];
        b++;
        i++;
    }

    return result;
}

void cargaVector(vector<int>& v, int n) {
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
}

void resuelveCaso() {
    int nA, nB, i = 0;
    cin >> nA >> nB;

    vector<int> v1(nA);
    vector<int> v2(nB);

    cargaVector(v1, nA);
    cargaVector(v2, nB);

    vector<int> res = nuevoMovil(v1, nA, v2, nB, i);

    for (int j = 0; j < i; j++) {
        if (j > 0) cout << " ";
        cout << res[j];
    }
    cout << "\n";
}

int main() {
    int n;
    cin >> n;
    while (n > 0) {
        resuelveCaso();
        n--;
    }
    return 0;
}
