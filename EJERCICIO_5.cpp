/*

5. Crear una clase "Estudiante" con atributos "nombre", "edad" y "calificación". Añadir
métodos get y set para cada atributo. Escribir un programa que cree una instancia de
la clase "Estudiante", asigne valores a sus atributos utilizando los métodos set, y luego
imprima los valores utilizando los métodos get.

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

class Estudiante
{
private:
    
    string nombre;
    int edad;
    int calificacion;

public:
    
    void setear_valores(string valor_nombre, int valor_edad, int valor_calificacion);
    void getPrivatedVar();

};

void Estudiante::setear_valores(string valor_nombre, int valor_edad, int valor_calificacion)
{

    nombre = valor_nombre;
    edad = valor_edad;
    calificacion = valor_calificacion;

}

void Estudiante::getPrivatedVar()
{

    cout << "Estos son los valores:" << endl;
    cout << nombre << endl;
    cout << edad << endl;
    cout << calificacion << endl;

}


int main ()
{
    Estudiante estudiante1;

    string nombre = "pablo";
    int edad = 18, calificacion = 10;

    estudiante1.setear_valores(nombre, edad, calificacion);
	estudiante1.getPrivatedVar();

}