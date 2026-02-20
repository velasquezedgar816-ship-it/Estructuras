#pragma once
#ifndef ACCESO_H
#define ACCESO_H

#include "registro.h" // Esta parte nos permite usar la estructura registro 
#include <fstream>    // nos sirve  el manejo de archivos 

void leerArchivo();                 // Prototipo para mostrar todo el archivo 
void buscarPorID(int idBuscando);   // Prototipo para buscar un ID específico.

#endif