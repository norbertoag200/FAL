#include <iostream>

using namespace std  ; 

void PicosyValles(int v[], int n)
{
    int  j = 1  ; 
    int picos = 0, valles = 0 ; 
    while(j < n - 1){
        if((v[j-1] > v[j]) && (v[j] < v[j+1])){
            valles++ ; 
        }else if((v[j-1] < v[j]) && (v[j] > v[j+1]) ){
            picos ++ ; 
        }
        j++ ; 
    }
    cout << picos << " " << valles  << endl ; 

}

void resuelveCasos()
{
    int n  ; 
    cin >> n ; 

    int v[10000] ; 
    for(int i = 0  ; i < n  ; i++){
        cin >> v[i] ; 
    } 

    PicosyValles(v,n) ; 


}
int main() 
{
    int numCasos, n ; 
    cin >> numCasos ; 
    int i = 0  ; 

    while( i < numCasos){
        resuelveCasos() ; 
        i++ ; 
    }
    return 0  ; 

}