#include "EdificioResidencial.h"

EdificioResidencial::EdificioResidencial(string n, double base, int hab)
	: EntidadBase(n), consumoBase(base), habitantes(hab) {
}

double EdificioResidencial::consumirEnergia() {
	if (!activo) return 0.0;

	return consumoBase + (habitantes * 0.5);
}

string EdificioResidencial::getDetalleEstado() const {
	return "Tipo: [Consumidor] | Habitantes: " + to_string(habitantes);
}

void EdificioResidencial::serializarTexto(std::ostream& os) const {
	//Vamos a escribir un archivo para que sea facil de leer despues
	//Vamos a generar el archivo en formato CSV
	os << "Residencial, " << nombre << ", Consumo Base" << consumoBase << ", Numero de habitantes: " << habitantes << "\n";


}

void EdificioResidencial::serializarBinario(std::ofstream& os)const {
	//1. Escribir un iedntificador de tipo (para saber que estamos construyendo)
	int tipo = 1; //1 = Edificio Residencial
	os.write(reinterpret_cast<const char*>(&tipo), sizeof(tipo));

	//2. Escribir los datos de texto (el nombre del edificio (Longitud del nombre + la cantidad de caracteres del nombre)
	size_t tamNombre = nombre.size();
	os.write(reinterpret_cast<const char*>(&tamNombre), sizeof(tamNombre));
	os.write(nombre.c_str(), tamNombre);

	//3. Escribir los datos numericos que no son texto
	os.write(reinterpret_cast<const char*>(&consumoBase), sizeof(consumoBase));
	os.write(reinterpret_cast<const char*>(&habitantes), sizeof(habitantes));


}
