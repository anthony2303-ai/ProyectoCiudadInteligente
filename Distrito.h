#pragma once
#include <vector>
#include <memory>
#include "IEntidad.h"
#include <string>

#include "IEntidad.h"
#include "IEstrategiaEnergia.h"
#include <sstream> // Es el encargado de la lectura de archivos
//FOWARD DECLARATION
//Resolvemos la DEPENDENCIA MUTUA. No incluimos los .h para evitar
//Recursividad infinita, solo avisamos que hay una clase que existe 
//y puede resolver algun problema pero solo cuando la nesesitmaos
//(YAGNI)

using namespace std;

class CentralEmergencias;

class Distrito{

private:
	string nombre;
	vector<shared_ptr<IEntidad>> edificios;

	//El distrito tiene una referencia a la central (Agregacion)
	shared_ptr<CentralEmergencias> centralAsignada;
	shared_ptr<IEstrategiaEnergia> delegadoEnergia;
public:
	Distrito(string n);
	void agregarEdificio(shared_ptr<IEntidad> edificio);

	void setCentral(shared_ptr<CentralEmergencias> c);

	//Ley de Demeter: el gestor no pide la lista de efificios
	//pide los totales directamente al distrito
	double obtenerProduccionTotal() const;
	double obtenerConsumoTotal() const;

	string getNombre() const;
	void mostrarReporteDistrito() const;

	//Dispara la comunicacion hacia la central
	void generarAlerta(string causa);

	//Generamos los metodos para delegar el contorl de la energia
	void setDelegado(shared_ptr<IEstrategiaEnergia> del) {
		delegadoEnergia = del;
	}

	void gestionarEnergia() {
		if (delegadoEnergia) {
			delegadoEnergia->ejecutarAccion(this);
		}
	}

	//Principio de responsabilidad unica
	//El distrito tiene la resp de reportar los datos
	//La entidad no deberia reportar los datos por si mismo
	//Para eso hay una cadena de responsabilidades
	//PISTA: Si no existen el distrito, no existirian los edificios
	void guardarReporteTexto(string nombreArchivo) const;

	void guardarReporteBinario(string nombreArchivo) const;

	void cargarDesdeTexto(string nombreArchivo);
	void cargarDesdeBinario(string nombreArchivo);
};

