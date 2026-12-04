# Taller RC1 – Optimización de Producción en una Fábrica de Componentes Electrónicos

**Materia:** ISWZ1102 – Programación 1. **Elaborado por:** Carlos Andrés Guaita Ayala.
**Trabajo en grupo:** máximo 3 integrantes.

## Caso

Una fábrica de componentes electrónicos necesita optimizar su producción para cumplir con
la demanda de cinco productos distintos. Cada producto tiene un tiempo de fabricación
específico y requiere una cantidad fija de recursos. El equipo de ingeniería identificó que
la línea de producción tiene limitaciones de tiempo y de recursos que deben tenerse en
cuenta.

## Requerimientos funcionales

El programa en C, a partir de las cantidades demandadas de cada producto, debe determinar:

1. El tiempo total de fabricación necesario para cumplir con la demanda.
2. La cantidad de recursos necesarios para producir los productos.
3. Si la fábrica puede cumplir con la demanda, dada una cantidad limitada de recursos y de
   tiempo de producción disponible.

Además, el programa debe permitir:

1. Ingresar los nombres de los productos.
2. Editar los nombres, las cantidades y los demás datos ingresados, buscando el producto que
   se quiere editar.
3. Eliminar productos, buscando el producto que se quiere eliminar.

## Restricciones

- No usar estructuras (`struct`) ni archivos para guardar los datos.
- Se pueden usar arreglos y punteros para manejar los datos.
- No usar funciones predefinidas de ordenamiento o búsqueda: la lógica debe ser propia.

## Pasos que pide la actividad

1. Formular el problema completando la tabla: nombre del sistema, usuarios, objetivo,
   variables de entrada, variables de salida, procesos asociados, restricciones (externas)
   y limitaciones (internas).
2. Plantear al menos 2 alternativas de solución, con los métodos y conceptos de
   programación de cada una.
3. Analizar las ventajas y desventajas y responder:
   - a) ¿Cuál es la más fácil de implementar y por qué?
   - b) ¿Qué aspectos son importantes al elegir una solución eficiente?
4. Seleccionar la mejor alternativa, justificarla técnicamente y responder: ¿cómo
   garantizarían que es la más eficiente en tiempo de ejecución y en claridad del código?
5. Desarrollar la alternativa seleccionada: diagrama de flujo, variables de entrada y
   salida, y estructuras de programación vistas en el curso.
6. Elaborar un informe con: introducción, objetivos, tabla de formulación, alternativas,
   análisis, selección y fundamentación, y desarrollo. El desarrollo incluye el diagrama de
   flujo en Draw.io, el enlace de GitHub, capturas del código explicadas y capturas de la
   ejecución explicadas. Al final van las conclusiones y recomendaciones.
7. Toda afirmación debe tener referencias válidas en español, en formato APA 7.

## Solución entregada

La solución está en `solucion/` (estilo Semana86). Respecto al enunciado, se hicieron estas
ampliaciones a pedido del grupo:

- Hasta 100 productos (en lugar de 5).
- Stock por producto: se produce solo lo que falta (demanda − stock), y hay una opción para
  agregar stock.
- "Recursos" se llama "Costos de elaboracion".
- Salida en consola con separadores y columnas alineadas, con las unidades en la tabla.
- Título: "Sistema de produccion y demanda".

**Datos de prueba:**

| Producto | Demanda | Stock | Tiempo/u | Costo/u |
|---|---|---|---|---|
| Resistor | 100 | 50 | 0.5 | 2 |
| CapacitorX | 60 | 10 | 1.5 | 4 |

Resultado esperado: 100 horas y $300. Con 100 horas y $300 disponibles, el programa responde
"La fabrica SI puede cumplir con la demanda".
