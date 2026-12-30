#include <iostream>
#include <vector>


using namespace std ; 

bool esValido(int d,int ultimoN, int suma, vector<bool> &usados){
   
        if(usados[d-1]|| suma +d >= 31) return false ; 
        
        bool mismaFila = ((d - 1) / 3 == (ultimoN - 1) / 3);
        bool mismaColumna = ((d - 1) % 3 == (ultimoN - 1) % 3);
    
       return (mismaFila || mismaColumna) ; 
}
        

    

bool jugadorG( 
    // entradas 
    int suma ,  
    int ultimoN,

    //Marcaje
    vector<bool> &usados
){

    for(int d =1 ; d < 10 ; d++){
        if(esValido(d,ultimoN,suma, usados)){
            usados[d-1] = true  ; 
            bool opont = jugadorG(suma+d , d , usados)  ; 
            usados[d -1] = false; 

            if(!opont) return true ; 
        }
     
    }
    return false ; 
}

void resuelveCaso(){
    int suma , ultimoN ;
    cin >> suma >>ultimoN ; 

    if (suma >= 31) { cout << "GANA\\n"; return ; }

    vector<bool> usados (10, false) ;
    usados[ultimoN - 1] = true; // Marcar el número inicial jugado por el riva 
    
    bool result = jugadorG( suma, ultimoN, usados) ; 
    if(result) cout << "GANA\n" ; 
    else{
        cout << "PIERDE\n" ; 
    }


}


int main() {
    int nC ;
    cin >> nC ;

    for(int i = 0  ; i < nC ; i++){
        resuelveCaso() ; 
    }
    return 0  ;
}