#include<iostream>
using namespace std;

/*
eliminar todos los numeros pares, incluyendo el 0.
dos funciones final y otra no final
*/
bool par(int n) {
    return (n % 2 == 0) ? true : false;
}

int auxEliminaParFinal(int n, int pot, int acom) {
    int dig = n % 10;

    //Si el impar lo añadimos a su potencia
    if (!par(dig)) {
        acom += (dig * pot);
        pot *= 10;
    }

    //Si ya no quedan mas numero
    if (n < 10) {
        return acom;
    }

    return auxEliminaParFinal(n/10, pot, acom);
}

int eliminaParFinal(int n) {
    return auxEliminaParFinal(n, 1, 0);
}

int eliminaParNoFinal(int n) {
    // Caso Base
    if (n < 10) {
        return (par(n))? 0:n;
    }

    int resto = eliminaParNoFinal(n/10);
    int dig = n % 10;

    return (par(dig)) ? resto : (resto * 10) + dig;
}

bool resuelveCaso() {
    int n;
    cin >> n;
    if (!cin)
        return false;

    //Llamamos a las dos funciones
    int nFinal = eliminaParFinal(n);
    int final = eliminaParNoFinal(n);

    cout << final << "  " << nFinal << "\n";
    return true;
}

int main() {
    while (resuelveCaso());
    return 0;
}