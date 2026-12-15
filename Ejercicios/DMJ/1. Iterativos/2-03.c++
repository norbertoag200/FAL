#include<iostream>
#include<vector>
using namespace std;

int imparPar(const vector<int>& v, int n) {
    //SumaTotal
    int sum = 0;
    //TotalImpares
    int imp = 0;
    int i = 0;
    while (i < n) {
        //si mi elemento no es par
        if (v[i] % 2 != 0) {
            imp++;
        }
        else {
            sum += imp;
        }
        i++;
    }
    return sum;
}

void resuelveCaso() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    cout << imparPar(v, n) << "\n";
}

int main() {
    int n;
    cin >> n;
    while (n >= 0) {
        resuelveCaso();
        n--;
    }
    return 0;
}