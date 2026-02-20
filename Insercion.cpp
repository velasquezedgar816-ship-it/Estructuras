#include <fstream>
#include "insercion.h"// Cabecera que contiene la definición de la estructura 'registro'
using namespace std;

// Función para añadir un nuevo registro al final del archivo existente
void insertarRegistro(registro nuevo) {
    ofstream archivo("datos.dat", ios::binary |ios::app);
    archivo.write((char*)&nuevo, sizeof(registro));
    archivo.close();
}