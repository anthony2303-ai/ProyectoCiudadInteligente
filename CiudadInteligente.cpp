#include <iostream>
#include "GestorCiudad.h"
#include "PlantaSolar.h"
#include "EdificioResidencial.h"
#include "ComplejoIndustrial.h"

int main(){
	auto ciudad = std::make_unique<GestorCiudad>();//Le da una identificacion a cada ciudad que se construya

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
	//holaas
	return 0;

}
