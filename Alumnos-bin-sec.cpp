#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

// Estructura para archivo binario
struct Alumno {
    int id;
    char nombre[30];
    float nota;
};

// 1. Crear archivo de texto
void crearTexto() {
    ofstream archivo("alumnos.txt");

    if (!archivo) {
        cout << "Error al crear archivo\n";
        return;
    }

    archivo << "1 Juan 80\n";
    archivo << "2 Maria 90\n";

    archivo.close();
    cout << "Archivo de texto creado\n";
}

// 2. Mostrar archivo de texto
void mostrarTexto() {
    ifstream archivo("alumnos.txt");

    if (!archivo) {
        cout << "Error al abrir archivo\n";
        return;
    }

    int id;
    string nombre;
    float nota;

    while (archivo >> id >> nombre >> nota) {
        cout << "ID: " << id << " Nombre: " << nombre << " Nota: " << nota << endl;
    }

    archivo.close();
}

// 3. Crear archivo binario
void crearBinario() {
    ofstream archivo("alumnos.dat", ios::binary);

    if (!archivo) {
        cout << "Error al crear archivo\n";
        return;
    }

    Alumno a1 = { 1, "Juan", 80 };
    Alumno a2 = { 2, "Maria", 90 };

    archivo.write((char*)&a1, sizeof(Alumno));
    archivo.write((char*)&a2, sizeof(Alumno));

    archivo.close();
    cout << "Archivo binario creado\n";
}

// 4. Mostrar archivo binario
void mostrarBinario() {
    ifstream archivo("alumnos.dat", ios::binary);

    if (!archivo) {
        cout << "Error al abrir archivo\n";
        return;
    }

    Alumno a;

    while (archivo.read((char*)&a, sizeof(Alumno))) {
        cout << "ID: " << a.id << " Nombre: " << a.nombre << " Nota: " << a.nota << endl;
    }

    archivo.close();
}

int main() {
    int opcion;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Crear archivo texto\n";
        cout << "2. Mostrar archivo texto\n";
        cout << "3. Crear archivo binario\n";
        cout << "4. Mostrar archivo binario\n";
        cout << "0. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
        case 1: crearTexto(); break;
        case 2: mostrarTexto(); break;
        case 3: crearBinario(); break;
        case 4: mostrarBinario(); break;
        case 0: cout << "Saliendo...\n"; break;
        default: cout << "Opcion invalida\n";
        }

    } while (opcion != 0);

    return 0;
}