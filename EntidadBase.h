#pragma once
#include "IEntidad.h"
using namespace std;
class EntidadBase : public IEntidad
{
protected:
	string nombre;
	bool activo;
public:
	EntidadBase(string n);
	string getNombre() const override;
	virtual void alternarEstado();
	bool estaActivo() const;
};

