#include<iostream>
#include<vector>
using namespace std;

// Función Principal
pair<int, int> tempExtremas(int n, const vector<int> &v){
    int pico =0, valle=0;
    int i=1;
    
    // Hay que reaizar el recorrido e ir comparando de tres en 3 
    while(i < n-1){
        //Comparamso a ver si es pico
        if(v[i-1] < v[i] && v[i] > v[i+1]){
            pico++;
        }else if(v[i-1] > v[i] && v[i] < v[i+1]){
            valle++;
        }
        i++;
    }

    return {pico, valle};
}
//Ruelve Caso
void resuelveCaso(){
    //Lectura del vector
    int n;
    cin >> n;
    // Creamos el array
    vector<int> v(n);
    //Rellenar el vector
    for(int i =0;i < n; i++){
        cin >> v[i];
    }
    pair<int, int> result = tempExtremas(n, v);

    cout << result.first << " " << result.second << "\n";
}


int main(){
    int n;
    cin >> n;
    while(n > 0){
        resuelveCaso();
        n--;
    }
    return 0;
}