#include<iostream>
using namespace std;

//Solución 1 -> Recursiva NO final (devuelve int directamente)
int transformaDigito(int d) {
    return (d % 2 == 0) ? d + 1 : d - 1;
}

int jugandoNoFinal(int n) {
    if (n < 10) {
        return transformaDigito(n);
    }
    return jugandoNoFinal(n / 10) * 10 + transformaDigito(n % 10);
}

// Solución 2 -> Recursiva FINAL (de cola, con acumulador pot)
int jugandoFinalAux(int n, int pot, int acum) {
    int dig = transformaDigito(n % 10);
    int nuevoAcum = acum + dig * pot;

    if (n < 10) {
        return nuevoAcum;
    }
    return jugandoFinalAux(n / 10, pot * 10, nuevoAcum);
}

int jugandoFinal(int n) {
    return jugandoFinalAux(n, 1, 0);
}

void resuelveCaso() {
    int n;
    cin >> n;
    cout << jugandoNoFinal(n) << "\n";
    cout << jugandoFinal(n) << "\n";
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