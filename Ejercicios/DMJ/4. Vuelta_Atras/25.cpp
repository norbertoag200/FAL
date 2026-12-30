#include <iostream>
#include <vector>


using namespace std ; 

bool esValida(vector<int> & solParcial,int acum,  int consummax, vector<int > &consum){
    if(acum )

}

void lucesNavidad(
    // entrada 
    int longi, 
    int ncolors,
    int consummax,
    vector<int > &consum,
    // nivel 
    int k ,
    //sol parcial 
    vector<int> & solParcial,
    int acumconsum,
    // result 
    int numSol
){
    if(k == longi){
        if(esValida(solParcial,acumconsum, consummax, consum)){
            numSol++ ; 
        }
    }
    else{
        lucesNavidad(longi,ncolors,consummax,consum,k,solParcial,acumconsum,numSol);
        
    }
}

int main() {
    int longitud, ncolors, consummax ; 

    cin >> longitud >> ncolors >> consummax ; 
    
    vector<int> colores (ncolors); 
    for(int i = 0  ; i < ncolors ; i++ ){
        cin >> colores[i]
    }
    
    return 0  ; 
}