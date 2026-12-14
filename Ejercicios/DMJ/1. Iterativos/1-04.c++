#include <iostream>
#include <vector>
using namespace std;

bool sonDalton(int n, const vector<int>& v) {
    bool esDalton = true;
    int i = 0;

    while (i < n-1 && esDalton) {
        //Recorremos y en el momento en el que veamos que uno no es mayor salimso y ya directamente es No Dalton y por ende false
        if (v[i] >= v[i + 1]) {
            esDalton = false;
        }
        i++;
    }
    return esDalton;
}

bool resuelveCaso() {
    // Num personas
    int n;
    cin >> n;
    if (n <= 0)
        return false;
    //Creamos el vector
    vector<int> v(n);
    //Rellenamsos los valores
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    //Llamamos a la función principal
    if (sonDalton(n, v)) {
        cout << "DALTON\n";
    }
    else {
        cout << "DESCONOCIDO\n";
    }

    return true;
}

int main() {
    while (resuelveCaso());
    return 0;
}