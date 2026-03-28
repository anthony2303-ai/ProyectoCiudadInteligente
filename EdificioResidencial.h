#pragma once
#include "EntidadBase.h"
#include "IConsumidor.h"

// Principio de sustitucion de Liskov(L)SOLID(LSP)
//La planta solar se puede hacer pasar (sustituir) a IEntidad en cualquier parte del programa sin que este se rompa
//IEntidad -> IConsumidor -> EdificioResidencial
class EdificioResidencial : public EntidadBase, public IConsumidor
{
private:
	double consumoBase;
	int habitantes;
public:
	EdificioResidencial(string n, double base, int hab);
	double consumirEnergia() override;
	string getDetalleEstado() const override;
	void serializarTexto(ostream& os) const override;
	void serializarBinario(ofstream& os) const override;
};

