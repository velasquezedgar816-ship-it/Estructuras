#include <fstream>
#include <cstdio>// Es una librería necesaria para permitirnos usar las funciones remove() y rename()
#include "eliminacion.h"
#include "registro.h"
using namespace std;
// Función para eliminar un registro específico basado en su ID
void eliminarRegistro(int idEliminar) {
    // Abrimos el archivo original para leer sus datos
    ifstream archivo("datos.dat", ios::binary);

    // Creamos un archivo auxiliar o "temporal" para ir guardando lo que queremos conservar
    ofstream temporal("temp.dat", ios::binary);

    registro reg; // Estructura para almacenar temporalmente cada dato leído

    // Si el archivo original no existe, terminamos la función inmediatamente
    if (!archivo) return;

    while (archivo.read((char*)&reg, sizeof(registro))) {
        // "Si el ID de este registro NO es el que quiero borrar..."
        if (reg.id != idEliminar) {
            // ...entonces lo escribo en el archivo temporal.
            // Si el ID coincide con 'idEliminar', el programa simplemente lo ignora.
            temporal.write((char*)&reg, sizeof(registro));
        }
    }

    // Cerramos ambos flujos para liberar los archivos y permitir que el sistema los manipule
    archivo.close();
    temporal.close();

    // Eliminamos físicamente el archivo original que ya está desactualizado
    remove("datos.dat");

    // Renombramos el archivo "temp.dat" como "datos.dat" para que sea el nuevo archivo oficial
    rename("temp.dat", "datos.dat");
}