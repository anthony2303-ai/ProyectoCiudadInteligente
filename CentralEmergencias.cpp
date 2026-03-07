#include "CentralEmergencias.h"
#include "Distrito.h"
#include <iostream>


CentralEmergencias::CentralEmergencias(string n): nombre(n), reportesRecibidos(0){}

void CentralEmergencias::recibirAlerta(string mensaje) {
	reportesRecibidos++;
	cout << "[CENTRAL " << nombre << "] ALERTA RECIBIDA: " << mensaje << endl;
}

void CentralEmergencias::realizarInspeccion(shared_ptr<Distrito> d) {

	//UPCAST EXPLICITO: Tratamos al distrito como un objeto base
	//si fuera nesesario
	//DOWNCAST: si el motor no pasara una IEtidad, usamos 
	//dynamic_cast

	cout << "[CENTRAL] Inspeccionando distrito: " << d->getNombre() << endl;

}