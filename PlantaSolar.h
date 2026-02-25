#pragma once
#include "EntidadBase.h"
#include "IProductor.h"
using namespace std;
class PlantaSolar : public EntidadBase, public IProductor
{
private:
	double capacidadMaxima;
	double eficiencia;
public:
	PlantaSolar(string n, double cap);
	double producirEnergia() override;
	string getDetalleEstado() const override;
};
