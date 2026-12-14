#include<iostream>
#include<string>
#include<vector>
using namespace std;

//Función Principal
void ultimaVez(const vector<string>& v, int n, string p){
    int i = n;
    bool encontrado = false;

    while(i > 0 && !encontrado){
        i--;
        if(v[i] == p){
            encontrado=true;
        }
    }
    
    if(!encontrado){
        cout << "NUNCA\n";
    }else{
        cout << n-i << "\n";
    }
}

//Resuleve Caso
bool resuelveCaso(){
    //Leemos el año
    int anno;
    cin >> anno;
    //Manejamos el primer caso de salida
    if(anno < 1)
        return false;

    //Leemos la nacionalidad
    string pais;
    cin >> pais;
    //Definimos el vector
    vector<string> v(anno);

    //Rellenamos el vector
    for(int i =0; i< anno; i++){
        cin >> v[i];
    }

    // LLamada a la función
    ultimaVez(v, anno, pais);


    return true;
}

int main(){
    while(resuelveCaso());
    return 0;
}