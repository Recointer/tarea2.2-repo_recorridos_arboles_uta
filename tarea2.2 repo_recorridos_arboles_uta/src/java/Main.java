
import java.util.LinkedList;
import java.util.Queue;

// Clase para representar cada nodo del árbol binario
class Nodo {
    int dato; // Valor numérico que almacena el nodo
    Nodo izquierda; // Referencia al subárbol izquierdo
    Nodo derecha; // Referencia al subárbol derecho

    // Constructor del nodo
    public Nodo(int dato) {
        this.dato = dato;
        this.izquierda = null;
        this.derecha = null;
    }
}

public class Main {

    // Recorrido Preorden: visita la raíz, luego la izquierda, luego la derecha
    public static void preorden(Nodo raiz) {
        if (raiz == null)
            return; // Condición de parada para la recursión
        System.out.print(raiz.dato + " "); // Visitar nodo actual
        preorden(raiz.izquierda); // Recorrer parte izquierda
        preorden(raiz.derecha); // Recorrer parte derecha
    }

    // Recorrido Inorden: visita la izquierda, luego la raíz, luego la derecha
    public static void inorden(Nodo raiz) {
        if (raiz == null)
            return;
        inorden(raiz.izquierda);
        System.out.print(raiz.dato + " ");
        inorden(raiz.derecha);
    }

    // Recorrido Postorden: visita la izquierda, luego la derecha, luego la raíz
    public static void postorden(Nodo raiz) {
        if (raiz == null)
            return;
        postorden(raiz.izquierda);
        postorden(raiz.derecha);
        System.out.print(raiz.dato + " ");
    }

    // Recorrido en Amplitud (BFS): visita los nodos nivel por nivel usando una cola
    public static void bfs(Nodo raiz) {
        if (raiz == null)
            return;

        // Utilizamos una cola de la API de Java para almacenar los nodos
        Queue<Nodo> cola = new LinkedList<>();
        cola.add(raiz); // Añadimos el nodo raíz para iniciar

        while (!cola.isEmpty()) { // Continuar mientras haya elementos
            Nodo actual = cola.poll(); // Extraemos el primer nodo de la cola
            System.out.print(actual.dato + " "); // Imprimimos su valor

            // Si existen hijos, los encolamos para el siguiente nivel
            if (actual.izquierda != null)
                cola.add(actual.izquierda);
            if (actual.derecha != null)
                cola.add(actual.derecha);
        }
    }

    // Ejercicio 3: Método recursivo para contar todos los nodos del árbol
    public static int contarNodos(Nodo raiz) {
        if (raiz == null)
            return 0; // Si no hay nodo, retornamos 0
        // Retornamos 1 (por el nodo actual) más la suma de nodos de sus subárboles
        return 1 + contarNodos(raiz.izquierda) + contarNodos(raiz.derecha);
    }

    // Ejercicio 4: Método recursivo para contar los nodos hoja (los que no tienen
    // hijos)
    public static int contarHojas(Nodo raiz) {
        if (raiz == null)
            return 0; // Base: nodo nulo

        // Verifica si es una hoja (no tiene ramas a la izquierda ni a la derecha)
        if (raiz.izquierda == null && raiz.derecha == null) {
            return 1;
        }

        // La cantidad total de hojas es la suma de hojas a la izquierda y derecha
        return contarHojas(raiz.izquierda) + contarHojas(raiz.derecha);
    }

    public static void main(String[] args) {
        // Construimos la estructura inicial del árbol binario
        Nodo raiz = new Nodo(10);
        raiz.izquierda = new Nodo(5);
        raiz.derecha = new Nodo(15);
        raiz.izquierda.izquierda = new Nodo(2);
        raiz.izquierda.derecha = new Nodo(7);
        raiz.derecha.izquierda = new Nodo(12);
        raiz.derecha.derecha = new Nodo(20);

        // Agregamos los 5 nodos extra manteniendo el formato de búsqueda
        raiz.izquierda.izquierda.izquierda = new Nodo(1);
        raiz.izquierda.izquierda.derecha = new Nodo(3);
        raiz.izquierda.derecha.izquierda = new Nodo(6);
        raiz.derecha.derecha.izquierda = new Nodo(18);
        raiz.derecha.derecha.derecha = new Nodo(25);

        // Bloque de impresión de los distintos recorridos
        System.out.println("RECORRIDOS DE ARBOLES BINARIOS - UTA");
        System.out.println("====================================");

        System.out.print("\nPreorden: ");
        preorden(raiz);

        System.out.print("\nInorden: ");
        inorden(raiz);

        System.out.print("\nPostorden: ");
        postorden(raiz);

        System.out.print("\nBFS (Nivel por Nivel): ");
        bfs(raiz);

        System.out.println("\n\n=== RESULTADOS DE LOS EJERCICIOS ADICIONALES ===");

        // Calculamos y mostramos la cantidad de nodos y hojas
        System.out.println("Total de nodos en el arbol: " + contarNodos(raiz));
        System.out.println("Total de hojas en el arbol: " + contarHojas(raiz));

        System.out.println();
    }
}
