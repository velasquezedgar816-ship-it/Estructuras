#include <fstream>
#include "busqueda.h"

int buscarPosicion(int idBuscado) {
    std::ifstream archivo("datos.dat", std::ios::binary);
    registro reg;
    int pos = 0;

    while (archivo.read((char*)&reg, sizeof(registro))) {
        if (reg.id == idBuscado) {
            archivo.close();
            return pos;
        }
        pos++;
    }
    archivo.close();
    return -1;
}