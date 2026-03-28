#include "Distrito.h"
#include "CentralEmergencias.h"
#include "IProductor.h"
#include "IConsumidor.h"
#include <iostream>

using namespace std;

Distrito::Distrito(string n) : nombre(n), centralAsignada(nullptr) {}

void Distrito::agregarEdificio(shared_ptr<IEntidad> edificio) {
	edificios.push_back(edificio);
}

void Distrito::setCentral(shared_ptr<CentralEmergencias> c) {
	this->centralAsignada = c;
}

void Distrito::generarAlerta(string causa) {
	if (centralAsignada) {
		//Dependencia mutua en accion:
		centralAsignada->recibirAlerta("Emergencia en " + nombre + "Causa: " + causa);
	}
}



double Distrito::obtenerProduccionTotal() const {

	double total = 0;
	for (auto& e : edificios) {
		auto p = dynamic_cast<IProductor*>(e.get());
		if (p) total += p->producirEnergia();
	}
	return total;
}

double Distrito::obtenerConsumoTotal() const {
	double total = 0;
	for (auto& e : edificios) {
		auto c = dynamic_cast<IConsumidor*>(e.get());
		if (c) total += c->consumirEnergia();
	}
	return total;
}

string Distrito::getNombre() const {
	return nombre;
}

void Distrito::mostrarReporteDistrito() const {
	cout << "Distrito: " << nombre <<" ("<<edificios.size()<<" edificios)" << "\n";

	for (auto& e : edificios) {
		cout << " - " << e->getNombre() << " [ " << e->getDetalleEstado() << "]\n";
		
	}
}

void Distrito::guardarReporteTexto(std::string nombreArchivo) const {
	//Creando el archivo
	std::ofstream archivo(nombreArchivo);
	//Verificamos q el archivo se haya creado
	if (!archivo) throw std::runtime_error("No se pudo crear el reporte");

	//3. Si el archivose creo, comenzamos la escriturta de los datos
	archivo << "---------------REPORTE DE DISTRITO-------------------\n";
	archivo << nombre << "\n";
	for (auto& e : edificios) {
		e->serializarTexto(archivo);
	}

	//4. Cerrar el archivooooooooooooooooooooooooooo
	archivo.close();

}

void Distrito::guardarReporteBinario(std::string nombreArchivo) const {
	//Vamos a escribir modo binario
	std::ofstream archivo(nombreArchivo, std::ios::binary);

	//Verificamos que el archivo exisxta
	if (!archivo) throw std::runtime_error("Error al escribir el archivo binario");

	//Guardamos los datos en el archivo
	size_t cantidad = edificios.size();
	archivo.write(reinterpret_cast<const char*>(&cantidad), sizeof(cantidad));

	for (auto& e : edificios) {
		e->serializarBinario(archivo);
	}

	archivo.close();
}

void Distrito::cargarDesdeTexto(string nombreArchivo) {
	// Abrir el archivo;
	std::ifstream archivo(nombreArchivo);
	std::string linea;

	//Tenemos q verificar q el archivo existe y q se puede abrir
	if (!archivo.is_open()) throw std::runtime_error("No se puede abrir el reporte");

	//Limpiamos los edificios actuales, para cargar los nuevos
	this->edificios.clear();

	while (std::getline(archivo, linea)) {
		//Ignoramos lineas de encabezado que no inician con el tipo
		if(linea.find("Resdidencial")== std::string::npos && linea.find("INDUSTRIAL") == std::string::npos) continue;
		std::stringstream ss(linea);
		std::string tipo, nombreEdificio, habString, consumoString;

		//Separamos por comas tipo, consumo y nombre
		std::getline(ss, tipo, ", ");
		std::getline(ss, nombreEdificio, ", ");
		std::getline(ss, consumoString, ", ");
		std::getline(ss, habString, ", ");

		//Por el momento solo tenemos edificios residenciales
		//Entonces solo leemos los edificios residenciales
		if (tipo == "1") {
			auto respuesta = std::make_shared<EdificioResidencial>(nombreEdificio, std::stod(consumoString)
				, std::stoi(habString));
			this->agregarEdificio(respuesta);
		}

	}
	archivo.close();
}