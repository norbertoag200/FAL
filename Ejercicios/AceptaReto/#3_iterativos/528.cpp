#include <iostream>

using namespace std ; 

float multiplicacion(float v[], int n){
    int max, min; 
    int numeros;
    int i  ; 
    while(i < n){

    }
}


void resuelveCaso(int n){
    float v[2000000] ; 

    for(int i = 0  ; i < n ; i++){
        cin >> v[i] ; 
    }
    cout << multiplicacion(v,n) ; 

}


int main(){
    int n ; 
    cin >> n ; 

    while(n != 0){
        resuelveCaso(n) ; 
        cin  >> n  ; 
    }
}