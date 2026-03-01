#pragma once
#include "EntidadBase.h"
#include "IProductor.h"
using namespace std;

//Principio de sustitucion de Liskov (L)SOLID (LSP)
//La planta solar se puede hacer pasar (sustituir) a IEntidad en cualquier parte del programa sin que este se rompa
//IEntidad -> IProductor -> PlantaSolar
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
