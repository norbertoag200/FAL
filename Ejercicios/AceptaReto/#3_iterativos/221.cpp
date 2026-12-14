#include <iostream>


using namespace std; 

bool esPar(int a) {
	return (a % 2 == 0); 
}
// {Pre : 0 <= n <= longitud(v)
int esValido(const int v[], int n) {

	int i = 0; 
	int k = n; 
	while (i < n && esPar(v[i]))
	{
		i++; 
	}
	k = i; 
	while (i < n && !esPar(v[i])){
		i++; 
	}
	if (i < n && esPar(v[i])) k = n; 
	return k; 
}
// {Post : r = Ex a : 0 <= a < n : (P.t m : 0 <= m < a : v[m] % 2 = 0 ) and (P.t l : a <= l < n : v[l] % 2 = 1)

void resuelveCaso()
{
	int n; 
	cin >> n; 

	int *v = new int[n]; 

	for (int i = 0; i < n; i++)
	{
		cin >> v[i]; 
	}

	int r = esValido(v, n); 
	if (r == n) cout << "NO\n"; 
	else {
		cout << "SI " << r << "\n"; 
	}
}

int main()
{
	int numCasos; 

	cin >> numCasos; 

	for (int i = 0; i < numCasos; i++)
	{
		resuelveCaso(); 
	}

return 0; 
}