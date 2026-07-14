/*

4. Confeccionar una clase llamada Sumatoria que solicite la carga valores enteros por
teclado. Finalizar la carga de valores al ingresar el cero. Mostrar en el destructor la
suma de los valores ingresados.

*/

#include <iostream>
#include <cstdlib>
#include <locale.h>
#include <cmath>
#include <string>
#include <string.h>
#include <ctype.h>
#include <vector>
using namespace std;

class Sumatoria
{
private:
    
    vector <int> valores;

public:
    Sumatoria();
    ~Sumatoria();
};

Sumatoria::Sumatoria()
{
    int valor_actual = 0;

    do
    {

        cout << "Ingrese un valor entero y 0 para terminar: " << endl;
        cin >> valor_actual;
        if (valor_actual != 0)
        {
            valores.push_back(valor_actual);
        }
        
        
    } while (valor_actual != 0);
    
    

}

Sumatoria::~Sumatoria()
{

    cout << "Estos son los valores que ingresastes" << endl;

    for (int i = 0; i < valores.size(); i++)
    {
        cout << valores.at(i) << endl;
    }
    

}



int main ()
{

    Sumatoria Sumatoria1;
	
    
}