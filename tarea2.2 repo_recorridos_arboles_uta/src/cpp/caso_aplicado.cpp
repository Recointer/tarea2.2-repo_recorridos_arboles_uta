#include <iostream>
#include <string>
#include <queue>
using namespace std;

// Estructura de nodo que almacena texto (String) para los módulos del sistema
struct Nodo {
    string dato; // Nombre del módulo
    Nodo* izquierda; // Submódulo izquierdo
    Nodo* derecha; // Submódulo derecho

    // Constructor para inicializar el módulo
    Nodo(string valor) {
        dato = valor;
        izquierda = nullptr;
        derecha = nullptr;
    }
};

// Función para recorrer en Preorden (Raíz -> Izq -> Der)
void preorden(Nodo* raiz) {
    if (raiz == nullptr) return;
    cout << raiz->dato << ", "; // Imprimimos el módulo actual
    preorden(raiz->izquierda);  // Visitamos submódulos izquierdos
    preorden(raiz->derecha);    // Visitamos submódulos derechos
}

// Función para recorrer en Inorden (Izq -> Raíz -> Der)
void inorden(Nodo* raiz) {
    if (raiz == nullptr) return;
    inorden(raiz->izquierda);
    cout << raiz->dato << ", ";
    inorden(raiz->derecha);
}

// Función para recorrer en Postorden (Izq -> Der -> Raíz)
void postorden(Nodo* raiz) {
    if (raiz == nullptr) return;
    postorden(raiz->izquierda);
    postorden(raiz->derecha);
    cout << raiz->dato << ", ";
}

// Función para recorrer en Amplitud / BFS (Nivel por Nivel)
void bfs(Nodo* raiz) {
    if (raiz == nullptr) return;

    queue<Nodo*> cola; // Cola para manejar los niveles
    cola.push(raiz);

    while (!cola.empty()) {
        Nodo* actual = cola.front();
        cola.pop();

        cout << actual->dato << ", ";

        // Agregamos los submódulos a la cola para visitarlos después
        if (actual->izquierda != nullptr) cola.push(actual->izquierda);
        if (actual->derecha != nullptr) cola.push(actual->derecha);
    }
}

int main() {
    // Caso aplicado: Módulos de un sistema web (representado como árbol binario)
    Nodo* raiz = new Nodo("Sistema Web"); // Raíz principal
    
    // Subárbol izquierdo (Módulo de Usuarios y sus submódulos)
    raiz->izquierda = new Nodo("Usuarios");
    raiz->izquierda->izquierda = new Nodo("Registrar");
    raiz->izquierda->derecha = new Nodo("Buscar");
    
    // Subárbol derecho (Módulo de Inventario y sus submódulos)
    raiz->derecha = new Nodo("Inventario");
    raiz->derecha->izquierda = new Nodo("Productos");
    raiz->derecha->derecha = new Nodo("Reportes");

    // Impresión de los distintos recorridos para analizar el flujo
    cout << "CASO APLICADO AL PROYECTO FINAL - MODULOS DEL SISTEMA" << endl;
    cout << "=====================================================" << endl;

    cout << "\n1. Recorrido Preorden (Util para explorar modulos prioritarios desde la raiz): " << endl;
    preorden(raiz);
    cout << endl;

    cout << "\n2. Recorrido Inorden: " << endl;
    inorden(raiz);
    cout << endl;

    cout << "\n3. Recorrido Postorden (Util para procesar modulos internos antes que el sistema principal): " << endl;
    postorden(raiz);
    cout << endl;

    cout << "\n4. Recorrido BFS (Util para mostrar modulos nivel por nivel): " << endl;
    bfs(raiz);
    cout << endl;

    return 0; // Fin de la ejecución
}
