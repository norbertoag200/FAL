#include<iostream>
using namespace std;



void invierteNumAux(int num, int res) {
    //Caso de Prueba
    if (num < 10) {
        res = (res * 10) + num;
        cout << res << "\n";
    }
    else {
        int n = num % 10;
        res = (res * 10) + n;
        //llamada resursiva
        invierteNumAux(num / 10, res);
        
    }
}

bool resuelveCaso() {
    int n;
    cin >> n;
    if (n == 0) {
        return false;
    }

    invierteNumAux(n, 0);
    return true;
}

int main() {
    while (resuelveCaso());
    return 0;
}


/*
Otra forma de solucionar el código:
int invierteNumAux(int num, int res) {
    if (num < 10) {
        return res * 10 + num;
    } else {
        int n = num % 10;
        return invierteNumAux(num / 10, res * 10 + n); // <-- la clave es este return
    }
}

bool resuelveCaso() {
    int n;
    cin >> n;
    if (n == 0) {
        return false;
    }
    cout << invierteNumAux(n, 0) << "\n";
    return true;
}

int main() {
    while (resuelveCaso());
    return 0;
}

*/