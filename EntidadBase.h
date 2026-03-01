#pragma once
#include "IEntidad.h"
using namespace std;

//Principio de parnas (ocultamiento)
//Los atributos nombre y activo son protected
//"El mundo exterior no sabe como se guardan, solo accede via metodos publicos"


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

