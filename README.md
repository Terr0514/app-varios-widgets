# App Varios Widgets 🧩

Demostración de varios widgets de Qt (slider, dial, lcdNumber sincronizados) junto con **funciones matemáticas**: verificación de números primos, factorial iterativo y recursivo.

## 🛠️ Tecnologías
- C++17
- Qt 6 (QtWidgets)

## ▶️ Compilar y ejecutar
```bash
qmake6 appVariosWidgets.pro
make -j4
./appVariosWidgets
```

## 📌 Estado
❌ **No compila todavía.**
`dialog.h` declara `QMatematicas();` sin tipo (una declaración inválida), y la clase real se llama `QMATEMATICAS` (en `qmatematicas.h`) y no está incluida. Además los archivos `cmaticas.h/.cpp` no están en el `.pro`.
> Pendiente de corregir a mano.

## 👤 Autor
Paco Woo — Práctica de la materia de **Graficación**.
