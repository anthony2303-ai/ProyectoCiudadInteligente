#include "EstrategiaAhorro.h"
#include "Distrito.h"
#include <iostream>
using namespace std;

void EstrategiaAhorro::ejecutarAccion(Distrito* contexto) {
	//Aqui entra el delegado, porque lo que hacemos es que, como el distrito
	// no tiene capacidad de administrar energia, esta estrategia toma el control
	cout << "[DELEGADO TRABAJANDO] Aplicando protocolos de ahorro en: " << contexto->getNombre() << endl;
	//Mas adelante, vamos a llamar aca los metodos para apagar partes del distrito
	//Por ejemplo, apagar edificios residenciales por encima de hospitales o
	//Edificios de nivel prioritario



}

