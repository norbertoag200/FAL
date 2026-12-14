#include<iostream>
#include<vector>
#include<string>
using namespace std;

//Función principal -> Buscar cual es la primera palabra del vector
void primPalabra(const vector<string> &v, int n){
    //Definimos la menor palabra y vamso recorriendo buscando la más pequeña
    string menor = v[0];
    int i =1;

    while(i < n-1){
        if(menor > v[i]){
            menor = v[i];
        }
        i++;
    }

    //Imprimimos la palabra resultante
    cout << menor << "\n";
}

void resulveCaso(){
    //Leemos el numero de palabras
    int n_p;
    cin >> n_p;

    //Creamos el vector en base al numero de palabras que hay
    vector<string> v(n_p);

    //rellenamos el vector
    for(int i=0; i < n_p; i++){
        cin >> v[i];
    }

    //Llamamos a la funcion principal
    primPalabra(v, n_p);
}

int main(){
   int n;
   cin >> n;
   while(n>0){
    resulveCaso();
    n--;
   } 
    return 0;
}