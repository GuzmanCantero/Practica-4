#include "instrucciones.h"

#include <iostream>
#include <fstream>
#include <cmath>
#include <nlohmann/json.hpp>
#include <curl/curl.h>
#include "instrucciones.h"

using namespace std;
using json = nlohmann::json;


matrices_16[50];
matrices_128[50]];

void crear_matriz(matrices_16[]) {
	for (int i = 0; i < 16; i++) {
		for (int j = 0; j < 16; j++) {
			matrices_16[k] = datos["captures"]["matrix"][i][j];
		}
	}
}


bool confirmar_dimension() {

	int filas = datos["captures"][k]["matrix"].size();
	int columnas = datos["captures"][k]["matrix"][0].size();

	if (filas == 16) {
		if (columnas == 16) {
			return true;
		}
	}
	else {
		return false;
	}
}


void escalar16_128(matrices_16[], matrices_128[]) {
	const float scaleFactor = 16.0f / 128.0f;
	for (int y = 0; y < 128; y++) {
		for (int x = 0; x < 128; x++) {
			float origX = x * scaleFactor;
			float origY = y * scaleFactor;

			int x1 = static_cast<int>(std::floor(origX));
			int y1 = static_cast<int>(std::floor(origY));
			int x2 = (x1 + 1 < 16) ? x1 + 1 : x1;
			int y2 = (y1 + 1 < 16) ? y1 + 1 : y1;

			float dx = origX - x1;
			float dy = origY - y1;

			double Q11 = matrices_16[k][y1][x1];
			double Q21 = matrices_16[k][y1][x2];
			double Q12 = matrices_16[k][y2][x1];
			double Q22 = matrices_16[k][y2][x2];

			double interpolado = (1 - dx) * (1 - dy) * Q11 + dx * (1 - dy) * Q21 +
				(1 - dx) * dy * Q12 + dx * dy * Q22;

			matrices_128[k][y][x] = interpolado;
		}
	}
}

void pasar_a_json(matrices_128[]) {
	json j_array = json::array();
	for (int l = 0; l < 3; l++) {
		json j_matriz = json::array();
		for (int y = 0; y < 16; y++) {
		json j_fila = json::array();
		for (int x = 0; x < 16; x++) {
			j_fila.push_back(matrices_128[k][y][x]);
			}
		j_matriz.push_back(j_fila);
		}
	j_array.push_back(j_matriz);
	}
}