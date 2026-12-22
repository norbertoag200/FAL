#include<iostream>
#include<vector>
using namespace std;

pair<int, int> rescateAereo(int n, int t, const vector<int>& v) {
    int i = 0;
    int a = 0, b = 0, ma = 0, mb = 0;
    int longitud = 0, longMax = 0;

    while (b < n) {
        if (t < v[b]) {
            longitud = b - a + 1;
            if (longitud > longMax) {
                longMax = longitud;
                ma = a;
                mb = b;
            }
        }
        else {
            a = b + 1;
        }

        b++;
    }
    return { ma,mb };
}

void resuelveCaso() {
    int n, t;
    cin >> n >> t;
    //definimos el vector
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    pair<int, int> r = rescateAereo(n, t, v);
    cout << r.first << " " << r.second << "\n";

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