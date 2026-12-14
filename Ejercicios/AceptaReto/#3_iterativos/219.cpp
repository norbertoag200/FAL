#include <iostream>

using namespace std  ;

bool esPar(int num)
{
    return (num % 2 == 0) ; 
}

// Pre : 0 <= n <= 10000  se debería usar vector pero yo lo hice directo 
void resuelveCaso(int n)
{
    int cont = 0  ; 
    int i = 0  ; 
    int newv;
//I : 
/*
    cont = # j : 0 <= j <= i : v[j] % 2 == 0 
    0 <= i < n 
*/
    while(i < n)// Cota : n - i 
    {
        cin >>newv ; 
        if(esPar(newv)){
            cont++ ; 
        }
        i++;
    }
    cout << cont << endl  ; 
}
// Post : ret = # i : 0 <= i <= n : v[i] % 2 == 0

int main() 
{
    int numCasos ; 
    cin >> numCasos ; 

    int n ; 
    for(int i = 0  ; i < numCasos ; i++){
        cin >> n ; 
        resuelveCaso(n) ; 
    }


}