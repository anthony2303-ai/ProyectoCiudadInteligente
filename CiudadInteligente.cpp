#include <iostream>
#include "GestorCiudad.h"
#include "PlantaSolar.h"
#include "EdificioResidencial.h"
#include "ComplejoIndustrial.h"
#include "CiudadException.h"
#include "EstrategiaAhorro.h"
#include "DeficitRecursoException.h"

//using namespace std;
int main(){
	try
	{
		auto central911 = make_shared<CentralEmergencias>("911 Ciudad inteligente");
		GestorCiudad gestor(central911);
		//Crear el distrito Residencial
		auto distResidencial = make_shared<Distrito>("Zona Norte - Residencial");
		distResidencial->agregarEdificio(make_shared<EdificioResidencial>("Torre A", 20, 100));
		distResidencial->agregarEdificio(make_shared<EdificioResidencial>("Torre B", 20, 80));

		//Crear el distrito Industrial
		auto distIndustrial = make_shared<Distrito>("Parque Industrial Sur");
		distIndustrial->agregarEdificio(make_shared<PlantaSolar>("Planta Solar", 200.00));
		distIndustrial->agregarEdificio(make_shared<ComplejoIndustrial>("Fabrica de Pinturas", 100.00, 150.00));

		//Retornamos el reporte
		//Como funciona el reporte?
		gestor.agregarDistrito(distResidencial);
		gestor.agregarDistrito(distIndustrial);
		gestor.procesarTurno();
	}
	catch (const DeficitRecursoException& error) {
		//Manejamos la excepcion: Aceptamos el error especifico
		std::cerr << "FALLO EN LA CIUDAD: " << error.what() << std::endl; // cerr es para mandar errores
		std::cerr << "Accion recomendada: Revisar la red electrica" << std::endl;
	}
	catch (const std::exception& error) {
		std::cerr << "Error Inesperado" << error.what() << std::endl;
	}

	return 0;

}
