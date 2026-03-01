#pragma once
#include <vector>
#include <memory>
#include "IEntidad.h"
#include <string>

using namespace std;

class Distrito{

private:
	string nombre;
	vector<shared_ptr<IEntidad>> edificios;
public:
	Distrito(string n);
	void agregarEdificio(shared_ptr<IEntidad> edificio);

	//Ley de Demeter: el gestor no pide la lista de efificios
	//pide los totales directamente al distrito
	double obtenerProduccionTotal() const;
	double obtenerConsumoTotal() const;

	string getNombre() const;
	void mostrarReporteDistrito() const;

};

