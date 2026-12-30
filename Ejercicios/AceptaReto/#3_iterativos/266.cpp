#include <iostream>
#include <vector>

using namespace std ; 

void copistas(vector<vector<char>> &cuadro /*out*/ , const vector<pair<char,char>> &colores, int f , int c , int numD )
{
    int i = 0  ; 
    int j = 0  ; 
    int co = 0  ; 
    vector<vector<char>> copia(f, vector<char> (c))  ;

    while(co < numD){
        if(cuadro[i][j] == colores[co].first){
            cuadro[i][j]  =  colores[co].second ; 
        }
        if(j  == c - 1){
            j = 0  ; 
            i++ ;
            if(co == numD-1)
            {
                   cout << endl;  
            }
        }else{
            if(co == numD-1)
            {
                cout << cuadro[i][j] ;  
            }
            j++ ; 
        }
        if(i == f){
            i = 0  ; 
            co++ ; 
        }
       
    } 
}

void resuelveCaso(int f , int c){
    vector <vector<char>> cuadro(f,vector<char>(c)) ; 
    for(int i = 0  ; i < f  ; i++){
        for(int j = 0  ; j < c  ; j++){
            cin >> cuadro[i][j] ;             
        }
    }
    int numD ; 
    cin >> numD ; 
    vector<pair<char,char>>colores(numD) ; 
    for(int i = 0 ; i < numD ; i++){
            cin >> colores[i].first >> colores[i].second ; 
    }
    copistas(cuadro, colores, f , c, numD) ; 
    


}

int main(){
    int f , c ; 

    cin >> f  >> c  ; 


    while((f != 0)  && ( c != 0 )){
        resuelveCaso(f,c) ; 
        cin >> f >> c  ; 
    }
    

    return 0;
}