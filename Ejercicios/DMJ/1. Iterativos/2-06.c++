#include <iostream>
#include <vector>
using namespace std;

// Especificación:
// { Pre: 1 <= n <= longitud(v) && d >= 0 && forall k : 0 <= k < n : v[k] >= 0 }
// fun caminandoAndo(d: int, n: int, v: vector<int>) dev apto: bool
// { Post: apto == (forall a, b : 0 <= a <= b < n && estrictamenteCreciente(v, a, b) : v[b] - v[a] <= d) }

bool caminandoAndo(int d, int n, const vector<int>& v) {
    int minC = v[0];
    int i = 0;
    bool apto = true;

    // Invariante: 0 <= i <= n - 1 &&
    //             minC == cota inicial del segmento estrictamente creciente actual que acaba en v[i] &&
    //             apto == (ningún segmento estrictamente creciente en [0..i] supera desnivel d)
    // Función de cota: t(i) = (n - 1) - i
    while (i < n - 1 && apto) {
        if (v[i + 1] > v[i]) {
            // Seguimos subiendo: comprobamos el desnivel acumulado hasta v[i + 1]
            if (v[i + 1] - minC > d) {
                apto = false;
            }
        }
        else {
            // Bajada o llano (v[i + 1] <= v[i]): se corta la cuesta y v[i + 1] es el nuevo inicio
            minC = v[i + 1];
        }
        i++;
    }

    return apto; // 1. Corregido: devolvemos apto, no false
}

bool resuelveCaso() {
    int d, n;
    // 4. Corregido: comprobamos el fallo de lectura justo al leer d y n
    if (!(cin >> d >> n)) {
        return false;
    }

    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    // 3. Corregido: APTA / NO APTA en femenino como pide el enunciado
    if (caminandoAndo(d, n, v)) {
        cout << "APTA\n";
    }
    else {
        cout << "NO APTA\n";
    }

    return true;
}

int main() {
    while (resuelveCaso());
    return 0;
}