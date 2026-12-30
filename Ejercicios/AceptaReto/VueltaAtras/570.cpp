#include <iostream>
#include <string>

using namespace std  ;

bool esValida(int num , char c)
{
   static const string tabla = "TRWAGMYFPDXBNJZSQVHLCKE";

    char t = tabla[num % 23] ; 
    if(t == c) return true  ; 
    return false ; 
}

void vueltaAtras(
    /*in*/
    const string &dni,

    /*Progreso*/
    int k, 

    /*sol parcial*/
    int acum,

    /*solucion*/
    int &cantdnis){
        if(k == 8){
            if(esValida(acum ,dni[k])){
                cantdnis++ ; 
            }
        }else{
            if(dni[k] == '?')
            {
                for(int j = 0  ; j < 10 ; j++)
                {
                   
                    vueltaAtras(dni, k+1 , (acum * 10 )+ j, cantdnis) ; 
                    
                }
            }else{
                acum = (acum * 10) + (dni[k] - 48 ); 
                vueltaAtras(dni, k+1 , acum, cantdnis) ;
            }
        }
}

void resuelveCaso(){
    string dni ; 
    cin >> dni ; 

    int acum = 0  ; 
    int cantdnis = 0 ; 
    int k = 0  ; 

    vueltaAtras(dni,k, acum, cantdnis) ; 

    cout << cantdnis <<"\n" ; 



}


int main(){
    int numCasos ; 
    cin >> numCasos ; 

    for(int i = 0  ; i < numCasos ; i++){
        resuelveCaso() ; 
    }
}