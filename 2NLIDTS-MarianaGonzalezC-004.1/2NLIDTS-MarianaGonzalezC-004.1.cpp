// 2NLIDTS-MarianaGonzalezC-004.1.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.//

#include <iostream>
#include <limits>

using namespace std;

const int FILAS = 3;
const int COLUMNAS = 3;

void mostrarMatriz(const int matriz[FILAS][COLUMNAS]) {
    cout << "\nMatriz ingresada:\n";

    for (int i = 0; i < FILAS; ++i) {
        for (int j = 0; j < COLUMNAS; ++j) {
            cout << matriz[i][j] << '\t';
        }
        cout << '\n';
    }
}

void llenarMatriz(int matriz[FILAS][COLUMNAS]) {
    for (int i = 0; i < FILAS; ++i) {
        for (int j = 0; j < COLUMNAS; ++j) {
            while (true) {
                cout << "Ingrese el valor para [" << i << "][" << j << "]: ";

                if (cin >> matriz[i][j]) {
                    break;
                }

                cout << "Entrada inválida. Escriba un número entero.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
        }
    }
}

int main() {
    int matriz[FILAS][COLUMNAS]{};

    cout << "Actividad 04: Arreglo bidimensional ("
        << FILAS << "x" << COLUMNAS << ")\n";

    llenarMatriz(matriz);
    mostrarMatriz(matriz);

    return 0;
}