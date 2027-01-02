#include<iostream>
#include<vector>
using namespace std;

int fGolisi(int n, int u, const vector<int>& c, const vector<int>& nut){
    //Nuestros valores que vana recorrer
    int a=0, b=0;
    //Sumadores
    int sumC=0, sumN=0;
    //Valor Máximo
    int sumNutMax =0;

    while(b <n){
        //En el caso de que la suma sea menor o igual al sumMax
        if(sumC + c[b] <= u){
            sumC+=c[b];
            sumN+=nut[b];
            b++;
            if(sumN > sumNutMax){
                sumNutMax=sumN;
            }
        }//En el caso de pasarse
        else{
            sumC-=c[a];
            sumN-=nut[a];
            a++;
        }
    }
    return sumNutMax;
}

void cargaVector(int n, vector<int> &v){
    for(int i =0; i < n; i++){
        cin >> v[i];
    }
}

bool resuelveCaso(){
    int n;
    cin >> n;
    if(n == -1){
        return false;
    }
    vector<int> c(n);
    vector<int> nut(n);
    int u;
    //Cargamos los vectores
    cargaVector(n, c);
    cargaVector(n, nut);
    cin >> u;

    cout << fGolisi(n, u, c, nut) << "\n";

    return true;
}

int main(){
    while(resuelveCaso());
    return 0;
}