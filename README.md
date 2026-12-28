# App QT GUI

Formulario básico de Qt que analiza una cadena de texto: copia su contenido y cuenta **mayúsculas**, **minúsculas**, **dígitos** y **vocales**.

## Captura

![Captura](docs/captura.png)

## Funcionalidades

- Campo de texto para escribir una cadena.
- **Copiar**: muestra la cadena en una etiqueta.
- **Analizar**: cuenta mayúsculas, minúsculas y dígitos de una sola vez.
- **Mayúsculas**, **Minúsculas**, **Dígitos**, **Vocales**: cuentan solo la categoría correspondiente.
- **Salir**: cierra la ventana.

## Cómo funciona

El conteo se hace recorriendo la cadena carácter por carácter. Además de los métodos de `QString` (`isUpper`, `isLower`, `isDigit`), el programa define sus propias funciones `esMayuscula`, `esMinuscula`, `esDigito` y `esVocal` comparando con los códigos ASCII:

```cpp
bool esMayuscula(char c){ return c >= 65 && c <= 90; }
bool esMinuscula(char c){ return c >= 97 && c <= 122; }
bool esDigito(char c){ return c >= 48 && c <= 57; }
```

Nota: `esVocal` incluye por error el código 71 (letra G) y omite el 73 (letra I); es un detalle a corregir.

## Estructura del proyecto

```
app-qt-gui/
├── main.cpp
├── dialog.h/.cpp     # Conteo de caracteres
├── dialog.ui
└── appQT_GUI.pro
```

## Requisitos

- Qt 6 (QtWidgets)
- C++17

## Compilar y ejecutar

```bash
qmake6 appQT_GUI.pro
make -j4
./appQT_GUI
```

## Estado

Compila y ejecuta correctamente.

## Autor

Paco Woo — Práctica de la materia de **Graficación**.
