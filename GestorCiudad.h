#pragma once
#include <vector>
#include <memory>
#include "Distrito.h"
#include "CentralEmergencias.h"
using namespace std;

//Principio de Abierto/Cerrado (O)SOLID (OCP)
//El gestor esta cerrado a la modificacion (no lo tocamos para agregar nuevas entidades)
//Pero esta abierto a la extension (podemos agregar infinitas entidades que hereden directa o indirectamente a IEntidad)

class GestorCiudad //NO se relaciona pq no produce ni consume, solo gestiona
{
private:
	vector<shared_ptr<Distrito>> distritos;
	int turnoActual;
	shared_ptr<CentralEmergencias> centralUrbana;
	//La central del gestor como tal
public:
	//Principio KISS: Solo vamos a inicializar lo mas basico
	GestorCiudad(shared_ptr<CentralEmergencias> central);
	void agregarDistrito(shared_ptr<Distrito> nuevoDistrito);
	void procesarTurno();

};

