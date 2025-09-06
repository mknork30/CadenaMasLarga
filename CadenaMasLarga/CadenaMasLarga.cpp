// CadenaMasLarga.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;


int main()
{
	int persona = 1;
	int tamañoPersona[99];

	for (int i = 0; i < 99; i++)
	{
		persona = i+1;
		tamañoPersona[i] = 1;
		while (persona != 4)
		{
			if (persona % 2 == 0)
			{
				persona /= 2;
				tamañoPersona[i]++;
			}
			else
			{
				persona = (persona * 3) + 1;
				tamañoPersona[i]++;
			}
		}

	}
	//se declara la variable numeroMayor a ser utilizada en el siguiente bucle, se inicializa con el valor del elemento 0 del array
	int numeroMayor = tamañoPersona[0];
	int longitudMayor;

	//bucle for para comparar un elemento del array con el numeroMayor, si es mayor, entonces la variable numeroMayor se sobreescribe
	for (int k = 0; k < 99; k++)
	{
		if (tamañoPersona[k] > numeroMayor)
		{
			numeroMayor = k + 1;
			longitudMayor = tamañoPersona[k];
		}
	}
	cout << "El invitado con la cadena mas larga es el " << numeroMayor << " con una longitud de " << longitudMayor << endl;





}


