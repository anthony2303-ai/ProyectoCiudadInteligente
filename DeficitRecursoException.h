#pragma once

#include <stdexcept>
#include <string>
#include "CiudadException.h"

//Esta es la excepcion especifica para deficit de energia
//Cuando producimos menos de lo que consumimos
//YAGNI: Solo creamos lo nesesario, un .h, sin .cpp
//Porque no hahy nada que dearrollar

class DeficitRecursoException : public CiudadException
{
public:
	DeficitRecursoException(const string& distrito, double faltante)
		: CiudadException("ERROR CRITICO: Deficit en: " + distrito + ". Faltan " + to_string(faltante) + " kw.") {

	}
};
