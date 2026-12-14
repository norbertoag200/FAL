# FAL — Fundamentos de la Algoritmia

Repositorio de estudio compartido para reunir y organizar el material de repaso de **Fundamentos de la Algoritmia**: apuntes, ejercicios y ejercicios de examen. La idea es tenerlo todo en un mismo sitio, fácil de consultar y de mantener al día.

## ¿Qué encontrarás aquí?

- **Apuntes:** resúmenes, conceptos, definiciones y explicaciones.
- **Ejercicios:** problemas organizados por tema, con soluciones cuando estén disponibles.
- **Ejercicios de examen:** exámenes anteriores o ejercicios de práctica con formato de examen, junto con sus soluciones o correcciones.

## Organización

A medida que añadamos material, intentaremos mantener una estructura sencilla como esta:

```text
FAL/
├── apuntes/
├── ejercicios/
├── examenes/
└── README.md
```

Dentro de cada carpeta, podemos ordenar los archivos por tema o unidad. Conviene usar nombres descriptivos, por ejemplo: `tema-01-titulo.md` o `tema-01-ejercicios.pdf`.

## Ramas

El repositorio lo mantenemos Francesca y Norberto. Cada persona trabaja en su rama y `main` conserva la versión organizada del material:

- **`francesca`**: cambios y materiales de Francesca.
- **`norberto`**: cambios y materiales de Norberto.
- **`main`**: material revisado y listo para consultar.

Cuando una aportación esté lista, la revisamos y la incorporamos a `main`. Así mantenemos el contenido principal ordenado y reducimos conflictos al editar los mismos archivos.

## Cómo contribuir

1. Trabaja en tu propia rama: `francesca` o `norberto`.
2. Guarda cada material en la carpeta que corresponda y ponle un nombre claro.
3. Si añades una solución, indícalo en el nombre o dentro del documento.
4. Antes de incorporar los cambios a `main`, revisa que los archivos se abran y que estén en la carpeta correcta.

## Formatos

Podemos guardar los materiales en Markdown (`.md`) para apuntes y explicaciones, y usar PDF u otros formatos cuando convenga conservar el formato original de una hoja o examen.


Para borrar archivos de ejecutable, poner esto en terminal : Remove-Item * -Include *.exe, *.obj, *.pdb, *.ilk