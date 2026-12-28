# App Varios Widgets

Demostración de varios widgets de Qt (slider, dial y lcdNumber sincronizados) junto con **funciones matemáticas**: verificación de números primos, factorial iterativo y factorial recursivo.

## Captura

No disponible: el proyecto no compila todavía (ver Estado).

## Funcionalidades (previstas)

- Slider, dial y lcdNumber sincronizados.
- `esPrimo(int)`: comprueba si un número es primo.
- `factorial(double)`: factorial iterativo.
- `factorialRec(double)`: factorial recursivo.

## Estructura del proyecto

```
app-varios-widgets/
├── main.cpp
├── dialog.h/.cpp
├── dialog.ui
├── qmatematicas.h/.cpp   # Clase QMATEMATICAS
├── cmatematicas.h/.cpp   # Clase auxiliar (no usada en el .pro)
└── appVariosWidgets.pro
```

## Requisitos

- Qt 6 (QtWidgets)
- C++17

## Compilar y ejecutar

```bash
qmake6 appVariosWidgets.pro
make -j4
./appVariosWidgets
```

## Estado

No compila. Errores:

- `dialog.h` declara `QMatematicas();` sin tipo (declaracion invalida).
- La clase real se llama `QMATEMATICAS` (en `qmatematicas.h`) y no está incluida.
- Los archivos `cmaticas.h/.cpp` no están listados en el `.pro`.

Pendiente de corregir.

## Autor

Paco Woo — Práctica de la materia de **Graficación**.
