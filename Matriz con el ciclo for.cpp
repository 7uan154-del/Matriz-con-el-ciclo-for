#include <iostream>     // Para cout y endl
#include <vector>     // Para usar std::vector
using namespace std;   // Para evitar escribir std:: antes de cada uso de vector, cout, etc.

int main() {            // Declaramos el número de filas y columnas para la matriz
	int filas = 3, columnas = 4;    // Puedes cambiar estos valores para crear matrices de diferentes tamaños

	vector<vector<int> > matriz(filas, vector<int>(columnas));  // Creamos una matriz de enteros con el número de filas y columnas especificado

	for (int i = 0; i < filas; i++) { // Rellenamos la matriz con valores, en este caso, el producto de los índices + 1
		for (int j = 0; j < columnas; j++) { // Rellenamos la matriz con el producto de los índices + 1 para evitar multiplicar por cero
			matriz[i][j] = (i + 1) * (j + 1);  // Asignamos el valor a la posición correspondiente en la matriz
		}       // En este caso, la matriz se llenará con los productos de los índices + 1, lo que resultará en una tabla de multiplicar
	}   // Imprimimos la matriz utilizando un ciclo for anidado

	for (const auto& fila : matriz) {    // Iteramos sobre cada fila de la matriz utilizando un ciclo for basado en rango
		for (int valor : fila) {      // Iteramos sobre cada valor en la fila utilizando otro ciclo for basado en rango
			cout << valor << "\t";   // Imprimimos el valor seguido de un tabulador para alinear las columnas
		}
		cout << endl;   // Imprimimos un salto de línea al final de cada fila	
	}                  // El resultado será una matriz de 3 filas y 4 columnas con los productos de los índices + 1, formando una tabla de multiplicar

	return 0;   // El programa termina exitosamente
}			// Este código crea una matriz de enteros con 3 filas y 4 columnas, la llena con los productos de los índices + 1, y luego imprime la matriz en la consola. Puedes modificar el número de filas y columnas para crear matrices de diferentes tamaños.
