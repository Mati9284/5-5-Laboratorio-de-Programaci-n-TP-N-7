/*

2. Confeccionar una clase que represente un empleado. Definir como atributos su
nombre y su sueldo. En el constructor cargar los atributos y luego en otro método
imprimir sus datos y por último uno que imprima un mensaje si debe pagar impuestos
(si el sueldo supera a 3000)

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

class empleados
{
private:
    
    string nombre;
    int sueldo;

public:

    empleados();
    void imprimir_datos();
    void pagar_impuestos();

};

empleados::empleados()
{

    cout << "Ingrese su nombre: ";
    getline (cin, nombre);
    cout << "Ingrese su sueldo: ";
    cin >> sueldo;

}

void empleados::imprimir_datos()
{

    cout << "Estos son sus datos:" << endl;
    cout << "Nombre: " << nombre << endl;
    cout << "Sueldo: " << sueldo << endl;

}

void empleados::pagar_impuestos()
{

    if (sueldo > 3000)
    {
        cout << "Su sueldo supera los $3000, por lo que debera pagar impuestos" << endl;
    }
    else
    {

        cout << "Su sueldo no supera los $3000, por lo que no debera pagar impuestos" << endl;

    }
    

}

int main ()
{
	empleados empleado1;

    empleado1.imprimir_datos();
    empleado1.pagar_impuestos();

}
