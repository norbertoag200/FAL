#include<iostream>
#include<vector>
using namespace std;

pair<int, bool> solCaso(const vector<int>& v, int n) {
    //Creamos el sumador
    int sum = 0;
    //creamso el i
    int i = n - 1;
    //creamos el condicional
    bool encontrado = false;
    //creamos la salida del pastoso
    int p = 0;

    while (i >= 0 && !encontrado) {
        if (v[i] == sum) {
            encontrado = true;
            p = i;
        }
        else {
            sum += v[i];
            i--;
        }
    }

    return { p, encontrado };
}

void resuelveCaso() {
    int n;
    cin >> n;

    //Creamos el vector
    vector<int> v(n);
    //Rellenamos el vector
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    pair<int, bool> r = solCaso(v, n);
    //Tratamos el resultado
    if (!r.second) {
        cout << "NO\n";
    }
    else {
        cout << "YES " << r.first << "\n";
    }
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