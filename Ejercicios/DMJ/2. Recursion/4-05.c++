#include<iostream>
using namespace std;

long long eAuxDuplicarDigitoFinal(int n, long long pot1, long long pot2, long long acom) {
    int dig = n % 10;

    acom += (dig * pot1) + dig * pot2;

    //Para cuando quede solo un digito
    if (n < 10) {
        return acom;
    }
    return eAuxDuplicarDigitoFinal(n/10, pot1*100, pot1*10, acom);
}

long long eDuplicarDigitoFinal(int n) {
    return eAuxDuplicarDigitoFinal(n, 10, 1, 0);
}

long long eDuplicarDigitoNoFinal(int n) {
    if (n < 10) {
        return (n * 10) + n;
    }

    return eDuplicarDigitoNoFinal(n / 10)*100 + (n % 10)*10 + (n % 10);
}

void resuelveCaso() {
    int n;
    cin >> n;

    //Llamamos a las dos funciones
    long long nFinal = eDuplicarDigitoFinal(n);
    long long final = eDuplicarDigitoNoFinal(n);

    cout << final << "  " << nFinal << "\n";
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