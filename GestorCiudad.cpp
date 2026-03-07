#include "GestorCiudad.h"
#include <iostream>
#include <iomanip>
#include "DeficitRecursoException.h"

GestorCiudad::GestorCiudad(shared_ptr<CentralEmergencias> central) : turnoActual(0), centralUrbana(central) {}

void GestorCiudad::agregarDistrito(shared_ptr<Distrito> nuevaDistrito) {
	distritos.push_back(nuevaDistrito); //Mueve el dato al ultimo espacio del vector
	//Principio de inversion de contro: El motor vincula al distrito
	//una central de emergencias
	nuevaDistrito->setCentral(centralUrbana);
}

void GestorCiudad::procesarTurno() {
	
	turnoActual++;
	double prodTotal = 0, consTotal = 0;
	cout << "\n TURNO " << turnoActual << "\n";

	cout << "----------------------------------\n";
	cout << "Reporte Global de la ciudad por distrito\n";
	cout << "Energia generada: " << prodTotal << "kw\n";
	cout << "Energia consumida: " << consTotal << "kw\n";
	cout << "Balance: " << (prodTotal - consTotal) << "kw\n";
	cout << "-----------------------------------\n";
	for (auto& dist : distritos) { // Con el & verifica las entidades con la memoria
		/*cout << left << setw(20) << e->getNombre() << " | " << e->getDetalleEstado() << "\n";
		//left setw = mejorar la interfaz
		//Aca vamos a usar dynamic_cast para identificar capacidades en tiempo de ejecucion
		auto p = dynamic_cast<IProductor*>(e.get());//e.get() convierte el shared_ptr<IEntidad> a IEntidad* para el dynamic_cast
		//dynamic_cast verifica si el objeto apuntado por e es un IProductor, si lo es devuelve un puntero a IProductor, sino devuelve nullptr

		if (p) prodTotal += p->producirEnergia();

		auto c = dynamic_cast<IConsumidor*>(e.get());
		if (c) consTotal += c->consumirEnergia();*/
		

		dist->mostrarReporteDistrito();
		prodTotal += dist->obtenerProduccionTotal();
		consTotal += dist->obtenerConsumoTotal();
		if (consTotal > prodTotal) {
			dist->generarAlerta("Deficit energetico critico");
			centralUrbana->realizarInspeccion(dist);
			throw new DeficitRecursoException(dist->getNombre(), consTotal - prodTotal);
		}
	}
	
	
	
	
	

}
