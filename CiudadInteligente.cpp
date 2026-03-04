#include <iostream>
#include "GestorCiudad.h"
#include "PlantaSolar.h"
#include "EdificioResidencial.h"
#include "ComplejoIndustrial.h"

using namespace std;
int main(){
	//auto ciudad = std::make_unique<GestorCiudad>();//Le da una identificacion a cada ciudad que se construya

	//Generar una simulacion a partir de polimorfismo y de sustitucion de liskov
	/*ciudad->agregarEntidad(std::make_shared<PlantaSolar>("Planta Solar de Golfito", 200.00));
	ciudad->agregarEntidad(std::make_shared<EdificioResidencial>("Condominio Altavista", 40.0, 50));
	ciudad->agregarEntidad(std::make_shared<ComplejoIndustrial>("Planta RECOPE", 100.00, 150.00));

	std::cout << "-- SISTEMA DE GESTION CIG ---\n";
	std::cout << "Fase 1: SOLID\n";
	std::cout << "Precione ENTER para ejecutar el proceso de revicion\n";
	std::cout << "Precione x para salir\n";

	while (std::cin.get() != 'x') {
		ciudad->procesarTurno();
	}

	*/
	auto central911 = make_shared<CentralEmergencias>("911 Ciudad inteligente");
	GestorCiudad gestor(central911);
	//Crear el distrito Residencial
	auto distResidencial = make_shared<Distrito>("Zona Norte - Residencial");
	distResidencial->agregarEdificio(make_shared<EdificioResidencial>("Torre A", 20, 100));
	distResidencial->agregarEdificio(make_shared<EdificioResidencial>("Torre B", 20, 80));
	
	//Crear el distrito Industrial
	auto distIndustrial = make_shared<Distrito>("Parque Industrial Sur");
	distIndustrial->agregarEdificio(make_shared<PlantaSolar>("Planta Solar", 200.00));
	distIndustrial->agregarEdificio(make_shared<ComplejoIndustrial>("Fabrica de Pinturas", 100.00,150.00));

	//Retornamos el reporte
	//Como funciona el reporte?
	gestor.agregarDistrito(distResidencial);
	gestor.agregarDistrito(distIndustrial);
	gestor.procesarTurno();


	return 0;

}
