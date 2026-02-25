#pragma once
#include <vector>
#include <memory>
#include "IEntidad.h"
#include "IProductor.h"
#include "IConsumidor.h"
using namespace std;

class GestorCiudad //NO se relaciona pq no produce ni consume, solo gestiona
{
private:
	vector<shared_ptr<IEntidad>> entidades;
	int turnoActual;
	void mostrarBalance(double prod, double cons) const; //Ley de Demeter
public:
	GestorCiudad();
	void agregarEntidad(shared_ptr<IEntidad> nuevaEntidad);
	void procesarTurno();

};

