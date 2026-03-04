#pragma once
#include <string>
#include <vector>
#include <memory>

using namespace std;

//Principio de parnas
//Declaracion Adelantada (Foward Declaration: Avisamos que la clase distrito existe,
// sin inlcuir su .h)
//Esto resuevle la dependencia mutua inicial
class Distrito;

class CentralEmergencias {
private:
	string nombre;
	//YAGNI: Solo se guarda un conteo de las emergencias recibidas
	int reportesRecibidos;

public:
	CentralEmergencias(string n);
	void recibirAlerta(string mensaje);

	//Este metodo solo se va a ejecutar en caso de que la emergencia
	//se materialice
	void realizarInspeccion(shared_ptr<Distrito> d);

};

