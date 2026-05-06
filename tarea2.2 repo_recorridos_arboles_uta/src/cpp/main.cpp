
#include <iostream>
#include <queue>
using namespace std;

// Estructura para representar un nodo del árbol binario
struct Nodo {
  int dato;        // Valor numérico del nodo
  Nodo *izquierda; // Puntero al hijo izquierdo
  Nodo *derecha;   // Puntero al hijo derecho

  // Constructor para inicializar el nodo con un valor
  Nodo(int valor) {
    dato = valor;
    izquierda = nullptr;
    derecha = nullptr;
  }
};

// Función para recorrer el árbol en Preorden (Raíz -> Izquierda -> Derecha)
void preorden(Nodo *raiz) {
  if (raiz == nullptr)
    return;                  // Caso base: si el nodo es nulo, terminamos
  cout << raiz->dato << " "; // Imprimimos el valor actual (Raíz)
  preorden(raiz->izquierda); // Recorremos el subárbol izquierdo
  preorden(raiz->derecha);   // Recorremos el subárbol derecho
}

// Función para recorrer el árbol en Inorden (Izquierda -> Raíz -> Derecha)
void inorden(Nodo *raiz) {
  if (raiz == nullptr)
    return;                  // Caso base
  inorden(raiz->izquierda);  // Recorremos el subárbol izquierdo
  cout << raiz->dato << " "; // Imprimimos la raíz
  inorden(raiz->derecha);    // Recorremos el subárbol derecho
}

// Función para recorrer el árbol en Postorden (Izquierda -> Derecha -> Raíz)
void postorden(Nodo *raiz) {
  if (raiz == nullptr)
    return;                   // Caso base
  postorden(raiz->izquierda); // Recorremos el subárbol izquierdo
  postorden(raiz->derecha);   // Recorremos el subárbol derecho
  cout << raiz->dato << " ";  // Imprimimos la raíz al final
}

// Función para recorrer el árbol en amplitud (BFS - Nivel por Nivel) usando una
// Cola
void bfs(Nodo *raiz) {
  if (raiz == nullptr)
    return; // Si el árbol está vacío, no hacemos nada

  queue<Nodo *> cola; // Creamos la cola para almacenar los nodos
  cola.push(raiz);    // Insertamos la raíz para iniciar el recorrido

  while (!cola.empty()) {        // Mientras haya nodos en la cola
    Nodo *actual = cola.front(); // Obtenemos el nodo al frente
    cola.pop();                  // Lo sacamos de la cola

    cout << actual->dato << " "; // Imprimimos el valor

    // Si tiene hijo izquierdo, lo encolamos
    if (actual->izquierda != nullptr)
      cola.push(actual->izquierda);
    // Si tiene hijo derecho, lo encolamos
    if (actual->derecha != nullptr)
      cola.push(actual->derecha);
  }
}

// Ejercicio 3: Función recursiva para contar el total de nodos en el árbol
int contarNodos(Nodo *raiz) {
  if (raiz == nullptr)
    return 0; // Si el nodo es nulo, no suma nada
  // Suma 1 (el nodo actual) + los nodos de la izquierda + los nodos de la
  // derecha
  return 1 + contarNodos(raiz->izquierda) + contarNodos(raiz->derecha);
}

// Ejercicio 4: Función recursiva para contar solo las hojas del árbol (nodos
// sin hijos)
int contarHojas(Nodo *raiz) {
  if (raiz == nullptr)
    return 0; // Si el nodo es nulo, no es hoja

  // Si no tiene hijo izquierdo ni derecho, entonces es una hoja
  if (raiz->izquierda == nullptr && raiz->derecha == nullptr) {
    return 1;
  }

  // Si no es hoja, sumamos las hojas del subárbol izquierdo y derecho
  return contarHojas(raiz->izquierda) + contarHojas(raiz->derecha);
}

int main() {
  // Creación del árbol binario original (basado en el ejercicio 1)
  Nodo *raiz = new Nodo(10);
  raiz->izquierda = new Nodo(5);
  raiz->derecha = new Nodo(15);
  raiz->izquierda->izquierda = new Nodo(2);
  raiz->izquierda->derecha = new Nodo(7);
  raiz->derecha->izquierda = new Nodo(12);
  raiz->derecha->derecha = new Nodo(20);

  // Agregamos los 5 nodos nuevos solicitados para modificar el árbol
  // Mantenemos la lógica de un árbol binario de búsqueda para darles sentido
  raiz->izquierda->izquierda->izquierda = new Nodo(1);
  raiz->izquierda->izquierda->derecha = new Nodo(3);
  raiz->izquierda->derecha->izquierda = new Nodo(6);
  raiz->derecha->derecha->izquierda = new Nodo(18);
  raiz->derecha->derecha->derecha = new Nodo(25);

  // Imprimimos los resultados en consola
  cout << "RECORRIDOS DE ARBOLES BINARIOS - UTA" << endl;
  cout << "====================================" << endl;

  cout << "\nPreorden: ";
  preorden(raiz);

  cout << "\nInorden: ";
  inorden(raiz);

  cout << "\nPostorden: ";
  postorden(raiz);

  cout << "\nBFS (Nivel por Nivel): ";
  bfs(raiz);

  cout << "\n\n=== RESULTADOS DE LOS EJERCICIOS ADICIONALES ===" << endl;

  // Ejecutamos y mostramos la cantidad de nodos
  cout << "Total de nodos en el arbol: " << contarNodos(raiz) << endl;

  // Ejecutamos y mostramos la cantidad de hojas
  cout << "Total de hojas en el arbol: " << contarHojas(raiz) << endl;

  cout << endl;
  return 0; // Finaliza correctamente el programa
}
