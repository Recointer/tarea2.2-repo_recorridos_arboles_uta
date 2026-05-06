import java.util.LinkedList;
import java.util.Queue;

// Clase que representa un nodo con texto (String) para los módulos del sistema web
class NodoString {
    String dato; // Nombre del módulo (ej. "Usuarios")
    NodoString izquierda; // Submódulo a la izquierda
    NodoString derecha; // Submódulo a la derecha

    // Constructor que inicializa el nodo con el nombre del módulo
    public NodoString(String dato) {
        this.dato = dato;
        this.izquierda = null;
        this.derecha = null;
    }
}

public class CasoAplicado {

    // Recorrido Preorden: visita la raíz, luego la izquierda, luego la derecha
    public static void preorden(NodoString raiz) {
        if (raiz == null) return;
        System.out.print(raiz.dato + ", "); // Mostramos el módulo actual
        preorden(raiz.izquierda); // Exploramos la rama izquierda
        preorden(raiz.derecha); // Exploramos la rama derecha
    }

    // Recorrido Inorden: visita la izquierda, luego la raíz, luego la derecha
    public static void inorden(NodoString raiz) {
        if (raiz == null) return;
        inorden(raiz.izquierda);
        System.out.print(raiz.dato + ", ");
        inorden(raiz.derecha);
    }

    // Recorrido Postorden: visita la izquierda, luego la derecha, luego la raíz
    public static void postorden(NodoString raiz) {
        if (raiz == null) return;
        postorden(raiz.izquierda);
        postorden(raiz.derecha);
        System.out.print(raiz.dato + ", ");
    }

    // Recorrido en Amplitud (BFS): visita los módulos nivel por nivel
    public static void bfs(NodoString raiz) {
        if (raiz == null) return;

        Queue<NodoString> cola = new LinkedList<>(); // Cola para gestionar los niveles
        cola.add(raiz);

        while (!cola.isEmpty()) {
            NodoString actual = cola.poll(); // Sacamos el primer módulo de la cola
            System.out.print(actual.dato + ", ");

            // Si tiene submódulos, los agregamos a la cola para el siguiente nivel
            if (actual.izquierda != null) cola.add(actual.izquierda);
            if (actual.derecha != null) cola.add(actual.derecha);
        }
    }

    public static void main(String[] args) {
        // Caso aplicado: Módulos de un sistema web (representado como árbol binario)
        NodoString raiz = new NodoString("Sistema Web"); // Raíz principal
        
        // Subárbol izquierdo (Gestión de Usuarios)
        raiz.izquierda = new NodoString("Usuarios");
        raiz.izquierda.izquierda = new NodoString("Registrar");
        raiz.izquierda.derecha = new NodoString("Buscar");
        
        // Subárbol derecho (Gestión de Inventario)
        raiz.derecha = new NodoString("Inventario");
        raiz.derecha.izquierda = new NodoString("Productos");
        raiz.derecha.derecha = new NodoString("Reportes");

        // Impresión de los distintos recorridos para analizar el flujo
        System.out.println("CASO APLICADO AL PROYECTO FINAL - MODULOS DEL SISTEMA");
        System.out.println("=====================================================");

        System.out.println("\n1. Recorrido Preorden (Util para explorar modulos prioritarios desde la raiz): ");
        preorden(raiz);
        System.out.println();

        System.out.println("\n2. Recorrido Inorden: ");
        inorden(raiz);
        System.out.println();

        System.out.println("\n3. Recorrido Postorden (Util para procesar modulos internos antes que el sistema principal): ");
        postorden(raiz);
        System.out.println();

        System.out.println("\n4. Recorrido BFS (Util para mostrar modulos nivel por nivel): ");
        bfs(raiz);
        System.out.println();
    }
}
