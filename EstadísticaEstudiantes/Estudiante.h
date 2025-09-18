#pragma once
#include <string>

using namespace std;

class Estudiante
{
private:
	string codigo;
	string nombre;
	float notaFinal;
public:
	Estudiante(string cod, string name, float nota) {
		this->codigo = cod;
		this->nombre = name;
		this->notaFinal = nota;
	}
	~Estudiante() {

	}

	string getCodigo() {
		return this->codigo;
	}
	void setCodigo(string codigo) {
		this->codigo = codigo;
	}
	string getNombre(){
		return this->nombre;
	}
	void setNombre(string name) {
		this->nombre = name;
	}
	float getNotaFinal() {
		return this->notaFinal;
	}
	void setNotaFinal(float nota) {
		this->notaFinal = nota;
	}
};

