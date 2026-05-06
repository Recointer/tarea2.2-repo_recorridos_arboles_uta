# Recorridos de Árboles Binarios - Estructura de Datos

**Universidad Técnica de Ambato**  
**Carrera:** Ingeniería de Software  
**Asignatura:** Estructura de Datos  
**Estudiante:** Jonathan Valle  
**Curso:** Tercero B  
**Tema:** Recorridos de árboles binarios: Inorden, Preorden, Postorden y BFS

---

## Objetivo general
Implementar y analizar los principales recorridos de árboles binarios utilizando C++ y Java, aplicando estructuras de datos dinámicas, recursividad y colas. Adicionalmente, se completaron los ejercicios prácticos sugeridos que incluyen la adición de nodos, el cálculo del total de nodos, cálculo de hojas y la representación de módulos de un sistema web mediante árboles binarios.

---

## ¿Cómo funciona el programa y el Caso Real?
El programa principal (`main.cpp` / `Main.java`) define la estructura de un Árbol Binario de Búsqueda (BST) donde los números menores se insertan a la izquierda y los mayores a la derecha. Inicialmente partimos con 7 nodos y se agregaron 5 más para ver el impacto en los recorridos. Además de imprimir los nodos bajo 4 formas distintas (Preorden, Inorden, Postorden y BFS), se añadieron funciones para contabilizar estadísticamente el tamaño del árbol (total de nodos) y cuántos nodos son "hojas" (que no tienen descendencia).

### El Caso Real Aplicado (`caso_aplicado.cpp` / `CasoAplicado.java`)
Para acercar este concepto a la ingeniería de software, convertimos los números enteros en textos (`String`) representando **módulos de un sistema web**. La raíz es el "Sistema Web", la rama izquierda corresponde a "Usuarios" (con submódulos Registrar y Buscar) y la derecha a "Inventario" (con submódulos Productos y Reportes). Esto demuestra que los árboles sirven para organizar componentes de software, donde un recorrido **BFS** ayudaría a renderizar menús nivel por nivel, y un recorrido **Postorden** serviría para eliminar de la memoria los submódulos (borrando primero lo interno antes que la raíz principal).

---

## Organización de las carpetas
| Carpeta / Archivo | Descripción |
|---|---|
| `docs/` | Guía práctica de la clase (`guia_practica.md`). |
| `src/cpp/` | Contiene los archivos `main.cpp` (árbol numérico) y `caso_aplicado.cpp` (árbol del sistema web). |
| `src/java/` | Contiene los archivos `Main.java` (árbol numérico) y `CasoAplicado.java` (árbol del sistema web). |
| `exercises/` | Contiene los ejercicios propuestos en `ejercicios.md` y las soluciones en `Ejercicios_resueltos.md`. |
| `moodle/` | Banco de preguntas tipo Moodle. |
| `README.md` | Documentación principal y consolidado de todo el desarrollo. |

---

## Reglas de recorrido
| Recorrido | Algoritmo | Utilidad principal |
|---|---|---|
| **Inorden** | Izquierda → Raíz → Derecha | Imprime los elementos de menor a mayor en un BST. |
| **Preorden** | Raíz → Izquierda → Derecha | Útil para hacer una copia del árbol jerárquicamente. |
| **Postorden**| Izquierda → Derecha → Raíz | Ideal para borrar nodos de la memoria (desde las hojas a la raíz). |
| **BFS** | Nivel por nivel usando cola | Busca elementos por cercanía a la raíz o renderiza interfaces nivel por nivel. |

---

## Instrucciones de Ejecución

### Ejecución en C++
Abre tu terminal, PowerShell o consola de comandos y navega hasta la carpeta `src/cpp/`.
1. **Para compilar y ejecutar el árbol numérico principal:**
   ```bash
   g++ main.cpp -o recorridos
   ./recorridos
   ```
2. **Para compilar y ejecutar el caso aplicado (Sistema Web):**
   ```bash
   g++ caso_aplicado.cpp -o caso_aplicado
   ./caso_aplicado
   ```

### Ejecución en Java
Abre tu terminal y navega hasta la carpeta `src/java/`.
1. **Para compilar y ejecutar el árbol numérico principal:**
   ```bash
   javac Main.java
   java Main
   ```
2. **Para compilar y ejecutar el caso aplicado (Sistema Web):**
   ```bash
   javac CasoAplicado.java
   java CasoAplicado
   ```

---

## Actividades Sugeridas (Completadas)
- **1. Clonar el repositorio:** Se realizó el clonado local y se configuró el entorno para programar en C++ y Java.
- **2. Ejecutar el código base:** Se verificó que los programas base compilaban correctamente antes de modificarlos para asegurar su integridad.
- **3. Agregar mínimo 5 nodos nuevos:** Se agregaron los nodos `1, 3, 6, 18, 25` a la estructura del árbol binario original (`main.cpp` y `Main.java`) manteniendo las reglas y el formato de un árbol binario de búsqueda.
- **4. Mostrar los cuatro recorridos:** Los archivos imprimen exitosamente los recorridos de Preorden, Inorden, Postorden y BFS en la terminal utilizando funciones recursivas y estructuras de datos como colas.
- **5. Modificar el caso de aplicación al proyecto final:** Se crearon dos nuevos archivos exclusivos (`caso_aplicado.cpp` y `CasoAplicado.java`) los cuales emplean Strings para representar y recorrer un árbol de módulos de un sistema web real.
- **6. Subir evidencias al repositorio GitHub del grupo:** Se elaboró el documento `Ejercicios_resueltos.md`, se modificó íntegramente este README con todas las resoluciones y respuestas a reflexiones. Las capturas adjuntas confirman el funcionamiento del software.

---

## Resolución de la Guía Práctica (`guia_practica.md`)

### Comparación de salidas (Java vs C++)
Al realizar las pruebas en la terminal, las salidas obtenidas tanto del árbol en **C++** como del de **Java** son **exactamente idénticas**. Esto ratifica que la lógica algorítmica de los recorridos de árboles y su naturaleza recursiva es un concepto universal de ingeniería, cambiando únicamente la sintaxis del lenguaje. En C++ usamos punteros `Nodo*` mientras que en Java usamos referencias a objetos de la clase `Nodo`, y para la estructura BFS usamos `#include <queue>` en C++ y `java.util.LinkedList` con `java.util.Queue` en Java.

### Evidencias y Capturas de Ejecución
Como parte de los entregables, las capturas de ejecución adjuntas en el proyecto demuestran:
1. La ejecución del código inicial tras agregar los 5 nuevos nodos.
![Ejecución inicial con 5 nodos](Evidencia1.png)

2. La ejecución exitosa de los Casos Aplicados de los módulos de la web (tanto para Java como C++).
![Casos Aplicados Web](Evidencia2.png)

3. La versión final de los códigos demostrando las funciones adicionales contando los 12 nodos totales y las 6 hojas.
![Conteo final de nodos y hojas](Evidencia3.png)

---

### Respuestas a Preguntas de Reflexión
1. **¿Qué recorrido sirve para ordenar valores en un BST?**
   El recorrido **Inorden** (Izquierda → Raíz → Derecha). Dado que en un Árbol Binario de Búsqueda los menores están a la izquierda y mayores a la derecha, Inorden procesa siempre los valores de manera estrictamente ascendente.
2. **¿Qué diferencia existe entre DFS y BFS?**
   **DFS (Búsqueda en Profundidad):** Explora una rama lo más profundo posible (hasta llegar a las hojas) antes de retroceder (como Inorden, Preorden o Postorden). Hace uso extenso de la recursividad (la pila de llamadas del sistema).
   **BFS (Búsqueda en Amplitud):** Explora el árbol horizontalmente, terminando todos los nodos del nivel 0 antes de pasar al nivel 1 y así sucesivamente. Depende obligatoriamente del uso de una Cola.
3. **¿Por qué BFS requiere una cola?**
   Para asegurar que el procesamiento ocurra bajo la política FIFO (First In, First Out). Al visitar un nodo en un nivel superior, debemos guardar a sus descendientes en cola para asegurar que sean procesados sólo después de haber terminado por completo de leer los nodos hermanos del nivel actual.
4. **¿En qué caso real se puede usar Preorden?**
   En casos de **serialización, clonación o exportación**. Por ejemplo, para hacer un backup exacto de la estructura de jerarquía de directorios de un sistema de archivos, o para copiar el DOM de un archivo HTML.
5. **¿En qué caso real se puede usar Postorden?**
   Es el más adecuado para procesos que son **destructivos o de resolución ascendente**. El caso clásico es liberar memoria: eliminas los submódulos primero antes de destruir el módulo general, o para resolver calculadoras de expresiones matemáticas donde no se puede operar los sumandos sin haber resuelto sus valores previos más profundos.
