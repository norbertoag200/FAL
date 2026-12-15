#include<iostream>
#include<vector>
using namespace std;

bool contabilidad(const vector<int>& v, int n, int suma){
    int i =0;
    bool cumple=false;
    while(i < n && !cumple){
        //restamos el elemento actual
        suma -=v[i];
        if(v[i] == suma){
            cumple = true;
        }
        i++;
    }
    return cumple;
}

bool resuelveCaso(){
    int n;
    cin >> n;
    if(n <= 0)
        return false;
    //Comprobamos caso
    int suma=0;
    vector<int> v(n);
    for(int i =0; i< n; i++){
        cin >> v[i];
        suma+=v[i];
    }

    if(contabilidad(v, n, suma)){
        cout << "YES\n";
    }else{
        cout << "NO\n";
    }
    
    return true;
}   

int main(){
    while(resuelveCaso());
    return 0;
}