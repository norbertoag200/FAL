#include <iostream>


using namespace std ;  

// O (1) lectura de variable y devuelve un calculo 
// Pre : true 
int cuatrocm()
{
	int n ; 
	cin >> n  ; 
	return 4 * n  ; 
}
// Post : return 4 * n 
int main(){

    int	numCasos;
	cin >> numCasos ; 
	for (int i = 0  ; i < numCasos ; i++){
		cout << cuatrocm() << endl ; 
	}

    return 0  ; 
}