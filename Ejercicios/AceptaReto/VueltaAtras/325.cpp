#include <iostream>

using namespace std  ; 

void imprimirsol(const int v[] , const int &n, bool& p){
     if(!p) cout << " " ; 
        p = false ;
    for(int i = 0  ; i < n  ; i ++){
        if(v[i] == 0)
        {
            cout << "C" ; 
        }else{
            cout << "V" ; 
        } ; 
    } 
}

void vueltaAtras(
    //Datos del problema
    int n , //total bolas 


    //Progeso del arbol 
    int k ,

    // marcaje
    int marcaje[],

    //solución 
    int sol[], 
    bool &p
){
    for(int i = 0  ; i < 2  ; i++){
        if(marcaje[i] > 0){
            sol[k] = i ; 

            marcaje[i]-- ; 
            if(k == n-1){
                imprimirsol(sol,n,p) ; 
            }else{
                
                vueltaAtras(n, k+1, marcaje, sol,p) ;
               
            }
             marcaje[i]++ ;  
        }
    }

}

void resuelveCaso(){
   
    int marcaje[2] ; 

    cin >> marcaje[0] >> marcaje[1] ; 

    int n = marcaje[0] + marcaje[1] ; 

    int sol[15] ; 


    int k = 0  ; 
    bool p = true ; 

    vueltaAtras(n, k, marcaje, sol,p) ; 

    cout << "\n" ; 

}  ; 


int main() {
    int numCasos  ; 
    cin >> numCasos ; 

    for(int i = 0  ; i < numCasos ; i++){
        resuelveCaso() ;
    }

    return 0  ; 
}