#include<iostream>
#include<vector>
using namespace std;

bool bienDividido(const vector<int>& v, int n, int p) {
    bool bien = false;
    if (p == n - 1) {
        bien = true;
    }
    else {
        //Buscamos el mayor primero
        int i = 1;
        int mayorIzq = v[0];
        while (i <= p) {
            if (v[i] > mayorIzq)
                mayorIzq = v[i];
            i++;
        }

        int j = i + 1;
        int menorDer = v[p + 1];
        while (j < n) {
            if (v[j] < menorDer)
                menorDer = v[j];
            j++;
        }

        //Solo comparamos
        if (mayorIzq < menorDer)
            bien = true;
    }
    return bien;
}

void resuelveCaso() {
    int n, p;
    cin >> n >> p;

    //rellenamos el vector
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    //Resolvemos la salida
    if (bienDividido(v, n, p)) {
        cout << "SI\n";
    }
    else {
        cout << "NO\n";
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