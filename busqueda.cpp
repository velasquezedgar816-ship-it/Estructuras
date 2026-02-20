#include <fstream>
#include "busqueda.h"// Incluye la definición de la estructura 'registro'

int buscarPosicion(int idBuscado) {// Función que devuelve el índice (posición) de un registro según su ID
    std::ifstream archivo("datos.dat", std::ios::binary);
    registro reg; // Variable auxiliar para leer los datos del disco
    int pos = 0;  // Contador para rastrear en qué número de registro estamos (0, 1, 2...)
    while (archivo.read((char*)&reg, sizeof(registro))) {
        if (reg.id == idBuscado) {// Comparamos el ID del registro actual con el que estamos buscando
            archivo.close(); // Cerramos el archivo antes de salir de la función
            return pos;      // Retornamos el índice donde lo encontramos (éxito)
        
        }
        pos++;// Si no es el que buscamos, incrementamos el contador para el siguiente registro
    }
    archivo.close();
    return -1; // Retornamos -1 para indicar que el ID solicitado no existe en el archivo
}