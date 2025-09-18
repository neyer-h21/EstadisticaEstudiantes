#pragma once
#include "Estudiante.h"
#include "ArregloDinamico.h"
class Estadistica
{
private:
	ArregloDinamico<Estudiante*> estudiantes;
public:
	Estadistica() {

	}
	~Estadistica() {
		
		
	}
	
	void registro() {

		string codigo = " ";
		string nombre = " ";
		float nota = 0;
		cout << endl << "\t REGISTRO";
		cout << endl << "Ingrese el codigo del estudiante: "; cin >> codigo;
		for (int i = 0; i < estudiantes.size(); i++)
		{
			if (estudiantes[i]->getCodigo() == codigo )
			{
				cout << endl << "Este estudiante ya existe en el registro"; return;
			}
		}
		cout << "Ingrese el nombre: "; cin >> nombre;
		do
		{
			cout << "Ingrese la nota final: "; cin >> nota;

		} while (nota < 0 || nota > 20);
		estudiantes.push_back(new Estudiante(codigo, nombre, nota));
		cout << endl << nombre << " fue registrado con exito.";

	}
	void listado() {
		if (estudiantes.size() < 1)
		{
			cout << "NO EXISTEN ESTUDIANTES REGISTRADOS";
		}
		else
		{
			cout << endl << "\t LISTA DE ESTUDIANTES REGISTRADOS";
			cout << endl << "==================================================";

			for (int i = 0; i < estudiantes.size(); i++)
			{
				cout << endl << "Estudiante # " << i + 1;
				cout << endl << "Nombre: " << estudiantes[i]->getNombre();
				cout << endl << "Codigo: " << estudiantes[i]->getCodigo();
				cout << endl << "Nota Final: " << estudiantes[i]->getNotaFinal();
				cout << endl << "-------------------------------------------------";
			}
		}
		
	}
	void calculo() {
		if (estudiantes.size() < 1)
		{
			cout << "NO EXISTEN ESTUDIANTES REGISTRADOS";
		}
		else
		{
			cout << endl << "\t\tCALCULO";
			cout << endl << "===========================";
			//promedio general de notas
			float promedio = 0;
			float min = 20;
			float max = 0;
			int maxIndice = 0;
			int minIndice = 0;
			int aprobados = 0;
			int desaprobados = 0;
			for (int i = 0; i < estudiantes.size(); i++)
			{
				promedio += estudiantes[i]->getNotaFinal();//se suma todas las notas
				if (estudiantes[i]->getNotaFinal() > max)//buscar nota maximo y obtener indice para usar mas tarde
				{
					max = estudiantes[i]->getNotaFinal();
					maxIndice = i;
				}
				if (estudiantes[i]->getNotaFinal() < min)//buscar nota minimo y obtener indice para usar mas tarde
				{
					min = estudiantes[i]->getNotaFinal();
					minIndice = i;
				}
				if (estudiantes[i]->getNotaFinal() < 11) // si la nota es menor a 11 , se suma en los desaprobados
				{
					desaprobados++;
				}
				else// si esmayor que 11 , suma en los aprobados
				{
					aprobados++;
				}
			}
			promedio = (float)promedio / estudiantes.size(); // se divide las notas sumadas para sacar el promedio 

			cout << endl << "Promedio General de Notas: " << promedio;

			cout << endl << "---------------------------------------";

			// Nota maxima y nota mínima 
			cout << endl << "\tNOTA MINIMA";
			cout << endl << "Estudiante: " << estudiantes[minIndice]->getNombre();
			cout << endl << "Nota: " << estudiantes[minIndice]->getNotaFinal();

			cout << endl << "---------------------------------------";

			cout << endl << "\tNOTA MAXIMA";
			cout << endl << "Estudiante: " << estudiantes[maxIndice]->getNombre();
			cout << endl << "Nota: " << estudiantes[maxIndice]->getNotaFinal();

			cout << endl << "---------------------------------------";
			// cantidad de aprobados y desaprobados >=11 
			cout << endl << "APROBADOS: " << aprobados;
			cout << endl << "DESAPROBADOS: " << desaprobados;
			cout << endl << "---------------------------------------";
		}
		

	}
};

