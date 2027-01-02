#include<iostream>
using namespace std;

/*
    transformar un numero de decimal a binario, donde vamos dividiendo el dividendo y obteniendo su resto y la acomulación del resto es nuestro resultado
*/

long long eDecimalBinario(int n) {
    //Caso Base
    if (n == 0 || n == 1) {
        return n;
    }
    return eDecimalBinario(n / 2) * 10 + (n % 2);
}

void resuelveCaso() {
    int n;
    cin >> n;
    cout << eDecimalBinario(n) << "\n";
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