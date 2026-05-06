# Resolución de Ejercicios Prácticos

## Ejercicio 1
Dado el árbol original:
```text
        10
       /  \
      5    15
     / \   / \
    2   7 12 20
```
**Recorridos manuales:**
- **Preorden:** 10, 5, 2, 7, 15, 12, 20
- **Inorden:** 2, 5, 7, 10, 12, 15, 20
- **Postorden:** 2, 7, 5, 12, 20, 15, 10
- **BFS:** 10, 5, 15, 2, 7, 12, 20

## Ejercicio 2
Modificación del árbol agregando los nodos solicitados (se agregó adicionalmente el 6 para cumplir con los 5 nodos del README). Nodos agregados: 1, 3, 6, 18, 25.
Resultados obtenidos de la ejecución:
- **Preorden:** 10 5 2 1 3 7 6 15 12 20 18 25 
- **Inorden:** 1 2 3 5 6 7 10 12 15 18 20 25 
- **Postorden:** 1 3 2 6 7 5 12 18 25 20 15 10 
- **BFS:** 10 5 15 2 7 12 20 1 3 6 18 25 

## Ejercicio 3
**Implementación para contar nodos:** 
Se implementó una función recursiva `contarNodos(Nodo raiz)` que retorna `1 + contarNodos(raiz.izquierda) + contarNodos(raiz.derecha)`. 
El resultado de la ejecución en el árbol modificado es de **12 nodos**.

## Ejercicio 4
**Implementación para contar hojas:**
Se implementó la función recursiva `contarHojas(Nodo raiz)` que verifica si los punteros izquierdo y derecho son nulos. 
El resultado de la ejecución en el árbol modificado es de **6 hojas**.

## Ejercicio 5 (Aplicado al proyecto final)
Representación de módulos del sistema web como árbol binario:
```text
            Sistema Web
           /           \
     Usuarios        Inventario
      /    \          /      \
 Registrar Buscar  Productos Reportes
```
**Respuestas a los recorridos sugeridos:**
1. **Mostrar el menú principal:** Se usaría el recorrido **BFS**, ya que permite mostrar primero la raíz (Sistema Web) y luego las opciones de mayor jerarquía antes de entrar en los submenús.
2. **Procesar primero los módulos internos:** Se usaría **Postorden**, porque evalúa las ramas más profundas (los módulos hojas como Registrar, Buscar, Productos) antes de evaluar sus módulos padres y, finalmente, el sistema principal.
3. **Mostrar módulos nivel por nivel:** Se usaría el recorrido **BFS** utilizando una cola, porque su naturaleza explora el nivel 0, luego el nivel 1, etc.
