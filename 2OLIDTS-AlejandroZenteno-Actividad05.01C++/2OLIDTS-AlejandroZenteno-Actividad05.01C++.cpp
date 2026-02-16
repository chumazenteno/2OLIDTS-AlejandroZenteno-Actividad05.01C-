#include <iostream>
#include <vector>   // Necesario para usar vectores dinámicos
#include <string>   // Necesario para texto

using namespace std;

int main() {
    // Truco PRO: Esto permite mostrar acentos en la consola de Windows
    setlocale(LC_ALL, "");

    // 1. Crear el vector con valores iniciales
    cout << "--- Actividad 05.1: Vector de Aves (C++) ---" << endl;
    vector<string> aves = { "Loro gris", "Paloma de diamante", "Loro verde" };

    cout << "-> Valores iniciales de la lista:" << endl;
    for (string ave : aves) {
        cout << "   - " << ave << endl;
    }

    // 2. En Python usas .append(), en C++ es .push_back()
    cout << "\n[Agregando nuevas aves con push_back...]" << endl;
    aves.push_back("Guacamayas");
    aves.push_back("Periquitos Australianos");
    aves.push_back("Cacatua");

    // 3. Recorrer e imprimir la lista final actualizada
    cout << "\n-> Lista final actualizada:" << endl;

    // Usamos un ciclo for normal para tener el índice (i)
    for (int i = 0; i < aves.size(); i++) {
        cout << "   Posicion " << i << ": " << aves[i] << endl;
    }

    return 0;
}