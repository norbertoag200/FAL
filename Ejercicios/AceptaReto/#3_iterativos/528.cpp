#include <iostream>

using namespace std ; 

// {Pre : 0 <= n <= longitud(v)}
long long multiplicacion(float v[], int n){/*return ret */
    long long mayorquno = 0;
    long long  cercoma  = 0; 
    long long elemneutro = 0  ; 

    long long  parejas = 0  ; 
    int i =0  ; 
    /*
        I : mayorqueuno = # : 0 <= a < n : v[a] > 1 ;
        cercoma =  # : 0 <= b < n : v[b] > 0 and v[b] < 1
        elemneutro = # : 0 <= j < n : v[j] == 0 or v[j] == 1
        parejas = # : 0 <= c < d < n : esValido(v[c],v[d])
         
        esValido(m,l) = 
           true : 0 <= m < l < n : ( m * l >= m  and  m * l >= l) or ( m * l <= m and  m * l <= l)

        Cota : n - i 
    */
    while(i < n){  
        if(v[i] == 0 || v[i] == 1)
        {
            parejas += cercoma + mayorquno + elemneutro;
            elemneutro++ ; 
        }
        else if (v[i] < 1 && v[i] > 0){
            parejas += cercoma + elemneutro ;
            cercoma++ ; 

        }else{
            parejas += mayorquno + elemneutro; 
            mayorquno++ ; 
        }
        i++ ; 
    }
    return parejas ; 

}
/*
 Pos : ret =  # : 0 <= a < b < n : esValido(v[a],v[b])
         
*/


void resuelveCaso(int n){
    float v[200000] ; 

    for(int i = 0  ; i < n ; i++){
        cin >> v[i] ; 
    }
    cout << multiplicacion(v,n) << endl ; 

}


int main(){
    int n ; 
    cin >> n ; 

    while(n != 0){
        resuelveCaso(n) ; 
        cin  >> n  ; 
    }
}