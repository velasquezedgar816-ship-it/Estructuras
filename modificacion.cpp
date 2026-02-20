#include <fstream>
#include "modificacion.h"
#include "busqueda.h"// Supongamos  que aquí estamos definida buscarPosicion()
using namespace std;

void modificarRegistro(registro modificado) {
   fstream archivo("datos.dat",ios::binary | ios::in | ios::out);
    int pos = buscarPosicion(modificado.id);

    if (pos != -1) {// Si la posición es diferente de - 1, significa que el registro sí existe
        archivo.seekp(pos * sizeof(registro)); //Escribimos los nuevos datos de modificado sobre el espacio anterior.
        archivo.write((char*)&modificado, sizeof(registro));
    }
    archivo.close();// Cerramos el flujo para asegurar que los cambios se guarden en el disco
}