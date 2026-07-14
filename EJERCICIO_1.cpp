/*

1. Plantear una clase llamada Alumno y definir como atributos su nombre y su edad.
En el constructor realizar la carga de datos. Definir otros dos métodos para imprimir los
datos ingresados y un mensaje si es mayor o no de edad (edad >=18).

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

class alumno
{
private:
    
    string nombre;
    int edad;

public:

    alumno();
    void es_mayor_de_edad();
    

};

alumno::alumno()
{

    cout << "Ingrese su nombre: ";
    getline(cin, nombre);
    cout << "Ingrese su edad: ";
    cin >> edad;

}

void alumno::es_mayor_de_edad()
{

    if (edad >= 18)
    {

        cout << "Es mayor de edad" << endl;

    }
    else
    {

        cout << "No es mayor de edad" << endl;

    }

}



int main ()
{

    alumno alumno1;

    alumno1.es_mayor_de_edad();

}