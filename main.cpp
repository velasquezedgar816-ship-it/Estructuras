#include <iostream>        // Libreria de entrada y salida 
#include "registro.h"      // Incluye la definicion de la estructura 
#include "acceso.h"        // Incluye funciones de lectura 
#include "insercion.h"     // Incluye funciones de escritura 
#include "busqueda.h"      // Incluye funciones de busqueda 
#include "eliminacion.h"   // Incluye funciones de borrado 
#include "modificacion.h"  // Incluye funciones de edicion

using namespace std;       // Uso del espacio de nombres estandar [cite: 50]

// Funcion para desplegar el menu visual [cite: 51]
void mostrarMenu() {
    cout << "\n===== GESTION DE ARCHIVOS =====" << endl; // Titulo del programa 
    cout << "1. Mostrar todos" << endl;                 // Opcion 1 
    cout << "2. Buscar por ID" << endl;                 // Opcion 2 
    cout << "3. Agregar registro" << endl;              // Opcion 3 
    cout << "4. Modificar registro" << endl;            // Opcion 4 
    cout << "5. Eliminar registro" << endl;             // Opcion 5 
    cout << "6. Salir" << endl;                         // Opcion 6 
    cout << "Opcion: ";                                 // Solicita entrada
}

int main() {                   // Funcion principal del programa 
    int opcion, id;            // Variables auxiliares para el flujo 
    registro reg;              // Variable de tipo estructura para datos 

    do {                       // Ciclo para mantener el programa abierto 
        mostrarMenu();         // Llama a la funcion del menu 
        cin >> opcion;         // Captura la seleccion del usuario 
        cin.ignore();          // Limpia el buffer del teclado 

        switch (opcion) {      // Selecciona la accion segun la opcion 
        case 1:                // Caso para mostrar todo 
            leerArchivo();     // Ejecuta la lectura del archivo 
            break;             // Sale del switch 

        case 2:                // Caso para buscar 
            cout << "ID a buscar: "; // Pide el ID 
            cin >> id;         // Guarda el ID 
            buscarPorID(id);   // Ejecuta la busqueda 
            break;

        case 3:                // Caso para agregar 
            cout << "Nuevo registro:\nID: "; // Pide el ID 
            cin >> reg.id;     // Almacena en la estructura
            cout << "Nombre: "; // Pide el nombre 
            cin.ignore();      // Limpia buffer antes de leer cadena 
            cin.getline(reg.nombre, 30); // Lee el nombre completo 
            cout << "Salario: "; // Pide el salario 
            cin >> reg.salario; // Almacena el salario 
            insertarRegistro(reg); // Guarda en el archivo fisico 
            break;

        case 4:                // Caso para modificar
            cout << "ID a modificar: "; // Pide el ID objetivo
            cin >> reg.id;     // Lo guarda en la estructura 
            cout << "Nuevo nombre: "; // Pide el dato nuevo 
            cin.ignore();      // Limpia buffer 
            cin.getline(reg.nombre, 30); // Lee el nuevo nombre 
            cout << "Nuevo salario: "; // Pide el nuevo salario 
            cin >> reg.salario; // Lo almacena 
            modificarRegistro(reg); // Actualiza el archivo 
            break;

        case 5:                // Caso para eliminar 
            cout << "ID a eliminar: "; // Pide el ID a borrar 
            cin >> id;         // Lo guarda 
            eliminarRegistro(id); // Ejecuta el borrado fisico 
            break;
        }
    } while (opcion != 6);     // Condicion de salida del programa 

    return 0;                  // Nos indica que el programa finalizo bien 
}