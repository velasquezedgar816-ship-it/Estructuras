#include <iostream>  // Nos permite la entrada y salida de datos 
#include <fstream>   //Nos permite el manejo de archivos 
#include "acceso.h"  // Archivo de cabecera propio donde probablemente está definida la estructura 'registro'.
using namespace std; // Evita tener que escribir std antes de cada comando estándar.

void leerArchivo() {
    ifstream archivo("datos.dat",ios::binary);
    registro reg;// Crea una variable temporal de tipo 'registro' para guardar lo que se lea.
    if (!archivo) { // Verifica si el archivo existe o si se pudo abrir correctamente.
        cout << "Archivo vacio o no encontrado." << endl;
        return;// Finaliza la función si hay error.
    }
    while (archivo.read((char*)&reg, sizeof(registro))) { //Lee el archivo bloque por bloque.
        cout << "ID: " << reg.id << " | Nombre: " << reg.nombre << " | Salario: " << reg.salario << endl;// Imprime los datos que se acaban de copiar del archivo a la variable 'reg'.
    }
    archivo.close();
}

void buscarPorID(int idBuscando) {// Abre el archivo en modo binario para lectura.
    ifstream archivo("datos.dat", std::ios::binary);
    registro reg;         // Variable temporal para la comparación.
    bool encontrado = false; // Bandera para saber si tuvimos éxito en la búsqueda.
    while (archivo.read((char*)&reg, sizeof(registro))) {
        // Compara el ID del registro actual con el ID que estamos buscando.
        if (reg.id == idBuscando) {
            cout << "Encontrado -> Nombre: " << reg.nombre << " | Salario: " << reg.salario << endl;
            encontrado = true; // Marcamos que lo encontramos.
            break;             // Salimos del ciclo para no seguir buscando innecesariamente.
        }
    }
    if (!encontrado) cout << "ID no registrado." << endl;
    archivo.close();
}