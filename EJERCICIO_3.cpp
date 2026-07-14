/*

3. Implementar la clase Operaciones. Al constructor llegan dos enteros que deben
utilizarse en los métodos para calcular su suma, resta, multiplicación y división. imprimir
dichos resultados.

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

class operaciones
{
    private:
   
    float numero1, numero2, suma, resta, multiplicacion, division;

    public:

    operaciones();
    void sumar();
    void restar();
    void multiplicar();
    void dividir();

};

operaciones::operaciones()
{

    cout << "Ingrese el primer numero: ";
    cin >> numero1;
    cout << "Ingrese el segundo numero: ";
    cin >> numero2;

}

void operaciones::sumar()
{

    suma = numero1 + numero2;

    cout << "Esta es la suma: " << suma << endl;

}

void operaciones::restar()
{

    resta = numero1 - numero2;

    cout << "Esta es la resta: " << resta << endl;

}

void operaciones::multiplicar()
{

    multiplicacion = numero1 * numero2;

    cout << "Esta es la multiplicacion: " << multiplicacion << endl;

}

void operaciones::dividir()
{

    division = numero1 / numero2;

    cout << "Esta es la division: " << division << endl;

}

int main ()
{
	operaciones operacion1;

    operacion1.sumar();
    operacion1.restar();
    operacion1.multiplicar();
    operacion1.dividir();

}