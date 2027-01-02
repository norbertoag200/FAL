#include<iostream>
using namespace std;

long long eAuxPolinomiosHermite(int n, int y, int i, long long antH1, long long antH2) {
    long long actual = (2LL * y * antH1) - (2LL * (i - 1) * antH2);
    if (i == n) {
        return actual;
    }
    return eAuxPolinomiosHermite(n, y, i + 1, actual, antH1);
}

long long ePolinomiosHermite(int n, int y) {
    //Revisamos los casos de prueba y salimos en ese caso
    if (n == 0) {
        return 1;
    }
    else if (n == 1) {
        return y * 2;
    }
    // le pasamos los siguientes parametros
    // n, y, indice -> que será nuestro numeor actual de n, el acomActual1, y el acomActual2
    //esto porque vamos a recorrer desde abajo hacia arriba
    //así evitamso dobles lalmadas y vamos incremnetando el i hasta llegar a nuestro valor n
    return eAuxPolinomiosHermite(n, y, 2, 2LL * y, 1);
}

bool resuelveCaso() {
    int n, y;
    cin >> n;
    if (n == -1)
        return false;
    cin >> y;

    cout << ePolinomiosHermite(n, y) << "\n";
    return true;
}

int main() {
    while (resuelveCaso());
    return 0;
}