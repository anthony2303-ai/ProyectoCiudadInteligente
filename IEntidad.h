#pragma once

#include <string>
#include <fstream>//Archivos

using namespace std;

//Principio de segregacion de interfaz SOL(I)D (ISP)
//Estamos creando contratos especificos (IConsumidor y IProductor)
// en lugar de crear un solo objeto que incluya toda la funcionañidad
//Las clases no deben ser obligadas a crear metodos que no van a usar
class IEntidad {
public:
	virtual ~IEntidad() = default;
	virtual string getNombre() const = 0;
	virtual string getDetalleEstado() const = 0;

	//Persistencia: 
	//1. Flujos de texto (reportes)
	virtual void serializarTexto(ostream& os) const = 0; 

	//2. Flujos binarios (Guardar datos planos)
	virtual void serializarBinario(ofstream& os) const = 0;



};
