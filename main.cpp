#include "instrucciones.h"

#include <iostream>
#include <fstream>
#include <cmath>
#include <nlohmann/json.hpp>
#include <curl/curl.h>
#include "instrucciones.h"

using namespace std;
using json = nlohmann::json;



int main() {

	ifstream archivo("tactile_captures_50.json");
	json datos;
	archivo >> datos;

	int matrices_dimension_correcta = 0;
	for (int k = 0; k = 50; k++) {
		if (bool confirmar_dimension() == true) {
			int matrices_dimension_correcta++
		}
	}
	cout << "Matrices con dimensiones correctas: " << matrices_dimension_correcta << endl;

	for (int k = 0; k = 50; k++) {
		if (bool confirmar_dimension() == true) {
			void crear_matriz(matrices_16[k]);
		}
	}

	for (int k = 0; k = 50; k++) {
		if (bool confirmar_dimension() == true) {
			void escalar16_128(matrices_16[k], matrices_128[k]);
			void pasar_a_json(matrices_128[k]);
		}
	}


	
	curl -X POST http ://localhost:3000/api/datos \
	  -H "Content-Type: application/json" \
	  -d '@datos.json'j_array'

	return 0;
}