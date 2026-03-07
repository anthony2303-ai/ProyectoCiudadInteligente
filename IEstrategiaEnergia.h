#pragma once

#include <string>
using namespace std;

//Esta clase, va a tener una interfaz delegada

//Foward declaration: para evitar dependecnias multiples

class Distrito;

//Patron Delegate: Esta interfaz define el contrato para quien quiera
//Ayudar al distrito a recueperar o gestionar su energia

class IEstrategiaEnergia
{
public:
	virtual ~IEstrategiaEnergia() = default;
	virtual void ejecutarAccion(Distrito* contexto) = 0;
	virtual string getTipoEstrategia() const = 0;


};
