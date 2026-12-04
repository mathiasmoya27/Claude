# Guía de Programación 1 para Claude

Carpeta de contexto para que Claude resuelva los talleres de **Programación 1 (C)** con el
estilo del profesor Carlos Andrés Guaita Ayala.

## Contenido

| Ruta | Qué tiene |
|---|---|
| `INSTRUCCIONES.md` | **Las instrucciones que Claude debe seguir.** Empieza por aquí. |
| `estilo/GUIA_ESTILO.md` | Guía detallada de la forma de escribir código del profesor. |
| `ejemplos_profesor/` | Código real del profesor (S4, Semana62, Semana722, Semana86) y sus errores conocidos. |
| `talleres/` | Consignas de los talleres y sus soluciones (RC1 – Fábrica, Práctica integradora – Alquiler). |
| `rubricas/` | Rúbricas de evaluación (RC1 y Práctica integradora) y cómo llegar al nivel Excelente. |
| `plantilla/` | Esqueleto de 3 archivos para empezar un ejercicio nuevo. |

## Cómo usarla en los chats de Claude (claude.ai)

1. Entra a **claude.ai → Proyectos → Crear proyecto**, por ejemplo "Programacion 1".
2. En **Conocimiento del proyecto (Project knowledge)** pulsa **+ → GitHub**, elige este
   repositorio y selecciona toda la carpeta.
3. En **Instrucciones del proyecto**, pega esto:

   > Soy estudiante de Programacion 1 (C). Antes de resolver cualquier ejercicio, en
   > especial si tiene varios parametros, lee todo el conocimiento del proyecto, empezando
   > por INSTRUCCIONES.md, y genera el codigo con las bases y la forma de escritura de
   > estilo/GUIA_ESTILO.md y de ejemplos_profesor/. Responde en espanol y no pongas
   > comentarios en el codigo.

4. Abre los chats **dentro de ese proyecto**. Cada chat nuevo ya tendrá este contexto.

Cuando agregues un taller o una rúbrica nueva al repositorio, vuelve a sincronizar el
conocimiento del proyecto en claude.ai para que Claude la vea.

## Agregar un taller nuevo

Crea `talleres/<Nombre_del_taller>/` con `consigna.md` y, cuando esté resuelto, la carpeta
`solucion/`. Si el taller tiene rúbrica, agrégala en `rubricas/`.
