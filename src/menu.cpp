#include <iostream>
using namespace std;

int main() {
    int opcion = 0;

    while (opcion != 4) {
        cout << "==============================\n";
        cout << "   TETRIX 1999 - MENU\n";
        cout << "==============================\n";
        cout << "1. Jugar\n";
        cout << "2. Escoger nivel\n";
        cout << "3. Instrucciones\n";
        cout << "4. Salir\n";
        cout << "Selecciona una opcion: ";
        cin >> opcion;

        switch(opcion) {
            case 1:
                cout << "Iniciando juego..." << endl;
                break;
            case 2:
                cout << "Selecciona dificultad: Facil, Normal, Heroe, Leyenda" << endl;
                break;
            case 3:
                cout << "Gira las piezas y completa lineas!" << endl;
                break;
            case 4:
                cout << "Saliendo..." << endl;
                break;
            default:
                cout << "Opcion no valida, intenta de nuevo.\n";
        }

        cout << endl;
    }

    return 0;

}
