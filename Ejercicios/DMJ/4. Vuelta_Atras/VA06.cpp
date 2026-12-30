#include <iostream>
#include <vector>

using namespace std  ; 
bool esValido(int d, int fin, vector<int> &fichas, int longitud, int k){
    if(d < 0 || d > 9) return false;

    if(fichas[d] <= 0) return false  ; 

    if(k == longitud && d != fin) return false ;
    
    int pasosRestantes = (longitud -1 ) - k  ;
    if(abs(d - fin) > pasosRestantes) return false  ;

    return true ;
}
void scrabble (
    // datos inciiales 
    int longitud, 
    int ini, 
    int fin, 
    // k
    int k,
    // solucion parcial 
    vector<int> &solParcial,

    // marcaje 
    vector<int> &fichas,

    //sol
    int&numeros
){
    if(k == longitud){
        numeros++ ; 
    }
    if(k == 0){
        if(esValido(ini,fin,fichas,longitud,k)){
            solParcial[k] = ini ;  
            fichas[ini]-- ; 

            scrabble(longitud,ini,fin,k+1,solParcial,fichas,numeros) ; 

            fichas[ini]++ ; 
        }
    }
    else{
        int ant = solParcial[k-1] ; 
        vector<int> op= {ant -1 , ant + 1} ; 

        for(int i = 0 ; i < 2  ; i++){
            if(esValido(op[i], fin, fichas, longitud , k ) ){
                solParcial[k] = op[i] ; 
                fichas[op[i]]-- ; 
                scrabble(longitud,ini,fin,k+1,solParcial,fichas,numeros) ; 
                fichas[op[i]]++ ; 
            }
        }
    }
    
}
int main(){

    int longitud , inicio , fin  ;

   cin >> longitud >> inicio >> fin  ;
    vector<int> fichas(10) ; 

    while(longitud != 0  && inicio != 0 && fin != 0){
        for(int i = 0  ; i < 10  ;i++){
                cin >> fichas[i] ; 
        }
        int k = 0  ; 
        vector<int> solParcial(longitud) ;
        int numeros = 0  ; 
        scrabble(longitud, inicio,fin, k , solParcial, fichas , numeros)  ;
        cout << numeros << "\n" ; 

        cin >> longitud >> inicio >> fin  ;
    }
}