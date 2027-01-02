#include<iostream>
using namespace std;

/*
No es una mala solución, pero es muy costosa, al hacer dos llamadas recirsivas terminamos dando mas vueltas de las necesraias
*/
long long ePolinomiosHermite(int n, int y) {
    if (n == 0) {
        return 1;
    }
    else if (n == 1) {
        return 2 * y;
    }
    return ((2 * y) * ePolinomiosHermite(n - 1, y)) - ((2 * (n - 1)) * ePolinomiosHermite(n - 2, y));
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