#include<iostream>
#include<vector>
using namespace std;

int reservaElefantes(int p, int a, int b, const vector<int>& v) {
    //Calculamos nuestra primera posición de movimiento
    int ini = a - p;
    int fin = b - p;
    int suma = 0;

    while (ini <= fin) {
        suma += v[ini];
        ini++;
    }

    return suma;
}

bool resuelveCaso() {
    //Fecha Inicial y Final del marco de nacimientos
    int p, u;
    cin >> p >> u;
    if (p == 0 || u == 0) {
        return false;
    }

    //Calculamos el número de nacimientos en ese margen
    int n = (u - p) + 1;
    //Creamos el vector
    vector<int> v(n);
    //Rellenamos el array
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    //Tomamos el número de preguntas
    int m, a, b;
    cin >> m;
    while (m > 0) {
        cin >> a >> b;
        //Llamamos a la función
        cout << reservaElefantes(p, a, b, v) << "\n";
        m--;
    }
    cout << "---\n";
    return true;
}

int main() {
    while (resuelveCaso());
    return 0;
}