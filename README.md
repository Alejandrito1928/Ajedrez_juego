# Juego de Ajedrez en Consola (C++)

Proyecto universitario desarrollado en C++ para aplicar los conceptos fundamentales de **Programación Orientada a Objetos (POO)**: herencia, polimorfismo, clases abstractas y gestión de memoria dinámica.

El programa permite jugar una partida local para dos jugadores desde la terminal utilizando coordenadas algebraicas (`A1` - `H8`).

## Vista previa del tablero

```text
  +----+----+----+----+----+----+----+----+
8 | TN | CN | AN | QN | KN | AN | CN | TN |
  +----+----+----+----+----+----+----+----+
7 | PN | PN | PN | PN | PN | PN | PN | PN |
  +----+----+----+----+----+----+----+----+
6 |    |    |    |    |    |    |    |    |
  +----+----+----+----+----+----+----+----+
5 |    |    |    |    |    |    |    |    |
  +----+----+----+----+----+----+----+----+
4 |    |    |    |    |    |    |    |    |
  +----+----+----+----+----+----+----+----+
3 |    |    |    |    |    |    |    |    |
  +----+----+----+----+----+----+----+----+
2 | PB | PB | PB | PB | PB | PB | PB | PB |
  +----+----+----+----+----+----+----+----+
1 | TB | CB | AB | QB | KB | AB | CB | TB |
  +----+----+----+----+----+----+----+----+
  A    B    C    D    E    F    G    H     
```

### Nomenclatura de piezas
Cada casilla ocupada muestra dos letras: el **tipo de pieza** seguido de su **color** (`B` para blancas, `N` para negras).

| Inicial | Pieza | Ejemplo |
| :---: | :--- | :---: |
| `P` | Peón | `PB` / `PN` |
| `T` | Torre | `TB` / `TN` |
| `C` | Caballo | `CB` / `CN` |
| `A` | Alfil | `AB` / `AN` |
| `Q` | Reina | `QB` / `QN` |
| `K` | Rey | `KB` / `KN` |

## Estructura del código

* `main.cpp` — Punto de entrada del programa.
* `Header.h` — Librerías estándar compartidas.
* `CPieza.h` / `CPieza.cpp` — Clase base abstracta `CPieza` con atributos de posición, color e ícono, y el método virtual puro `confirmarMovimiento()`.
* `CPieza_Hijas.h` / `CPieza_Hijas.cpp` — Clases derivadas (`CPeon`, `CTorre`, `CCaballo`, `CAlfil`, `CReina`, `CRey`) con las reglas de movimiento de cada pieza.
* `CTabla.h` / `CTabla.cpp` — Administración del tablero `8x8`, arreglo polimórfico de piezas (`CPieza**`), validación de límites y captura de piezas.
* `CPartida.h` / `CPartida.cpp` — Flujo principal del juego, control de turnos e interacción por consola.

## Compilación y ejecución

Requiere un compilador compatible con C++11 o superior (por ejemplo `g++`).

```bash
g++ main.cpp CPartida.cpp CTabla.cpp CPieza.cpp CPieza_Hijas.cpp -o ajedrez
```

Para ejecutar:

```bash
# En Windows
./ajedrez.exe

# En Linux / macOS
./ajedrez
```

## Cómo jugar

1. En cada turno selecciona `1` para realizar un movimiento o `0` para rendirte.
2. Ingresa la casilla de **origen** y luego la de **destino** (se aceptan mayúsculas y minúsculas, por ejemplo `E2` o `e2`).
3. La partida finaliza cuando uno de los jugadores captura al rey rival o decide rendirse.

## Alcance del proyecto

Al tratarse de una práctica académica centrada en POO, implementa el movimiento base de cada pieza, el control de turnos, los límites del tablero y la captura directa del rey; no incluye reglas avanzadas como enroque, captura al paso, coronación ni detección automática de jaque.
