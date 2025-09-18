#include "pch.h"
#include <iostream>
#include "Estadistica.h"

using namespace System;
using namespace std;



void menu(int& op) {
	cout << endl << "===== MENU PRINCIPAL =======";
	cout << endl << "1. Registrar estudiante";
	cout << endl << "2. Listar estudiante";
	cout << endl << "3. Calcular y mostrar estadisticas";
	cout << endl << "4. SALIR";
	do
	{
		cout << endl << "Ingrese una opcion: "; cin >> op;
	} while (op < 1 || op > 4);
}
int main()
{

    int op;
	bool salir = true;
	Estadistica* esta1 = new Estadistica();

	while (salir)
	{
		system("cls");
		menu(op);
	    system("cls");
		switch (op)
		{
		case 1: esta1->registro(); break;
		case 2: esta1->listado(); break;
		case 3: esta1->calculo(); break;
		case 4: salir = false; break;
		default:
			break;
		}

		cout << endl;
		system("pause");

	}


	delete esta1;
    return 0;
}
