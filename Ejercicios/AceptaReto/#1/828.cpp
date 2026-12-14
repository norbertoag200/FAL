#include <iostream>
#include <iomanip>


using namespace std  ; 


void tiempoTotal(int n){
    int tt = 0  ; 
    int newtime;
    int i = 0  ; 
    while(i < n){
        cin >> newtime ;
        tt += newtime ;
        i++ ; 
    }
    int seg = tt; 
    int min = 0 ; 
    int hor = 0 ; 
    if(seg >= 60){
        min = seg /60 ; 
        seg = seg  % 60 ;
        if(min >= 60)
        {
            hor = min / 60  ; 
            min = min % 60  ; 
        }

    }

    cout <<  setfill('0') 
    << setw(2) <<hor << ":" 
    << setw(2) <<min << ":" 
    << setw(2) <<seg << endl ;
}

int main(){

    int n ; 
    cin >> n  ; 

    while ( n != 0 )
    {
    
        tiempoTotal(n) ; 
        cin >> n  ; 

    }

    return 0 ; 
}