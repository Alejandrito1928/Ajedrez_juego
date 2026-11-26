#include "CPartida.h"

CPartida::CPartida(): opcion(0), turno(true) {}

void CPartida::anunciarGanador() const {
    cout << endl << "GANADOR: Piezas " << (turno?"blancas":"negras") << "." << endl;
}

void CPartida::ejecutarMovimiento() {
    cout << endl << "Movimiento";
    cout << endl << "Origen (ej. E2): ";
    cin >> posOrigen;
    cout << "Destino (ej. E4): ";
    cin >> posDestino;
    if(tablero.posicionValida(posOrigen) and tablero.posicionValida(posDestino)){
        int y1 = posOrigen[1] - '1';
        int x1 = toupper(static_cast<unsigned char>(posOrigen[0])) - 'A';
        int y2 = posDestino[1] - '1';
        int x2 = toupper(static_cast<unsigned char>(posDestino[0])) - 'A';

        if (tablero.moverPieza(y1, x1, y2, x2, turno)) {
            char colorRival = turno ? 'N' : 'B';
            if (!tablero.reySigueVivo(colorRival)) {
                tablero.imprimirTabla();
                cout << endl << "Rey " << (colorRival == 'B' ? "blanco" : "negro") << " eliminado.";
                anunciarGanador();
                opcion = 0;
            } else {
                turno = !turno;
            }
        }
    }
    else {
        cout << endl << "Los valores introducidos no son validos. Use coordenadas entre A1 y H8." << endl;
    }
}

void CPartida::ejecutarPartida() {
    cout << endl << "INICIO DE LA PARTIDA" << endl;
    do {
        tablero.imprimirTabla();
        cout << endl << "Turno de las piezas " << (turno?"blancas":"negras") << '.';
        cout << endl << "Opciones: ";
        cout << endl << " - 1: Mover una pieza";
        cout << endl << " - 0: Rendirse";
        cout << endl << endl << "Inserte un numero: ";
        cin >> opcion;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            opcion = -1;
        }
        switch(opcion) {
            case 0:
                cout << endl << "Las piezas " << (turno?"blancas":"negras") << " se han rendido.";
                turno = !turno;
                anunciarGanador();
                break;
            case 1:
                ejecutarMovimiento();
                break;
            default:
                cout << endl << "Opcion NO VALIDA: Solo puede insertar 0 y 1." << endl;
                break;
        }
    } while(opcion != 0);
    cout << endl << "FIN DE LA PARTIDA" << endl;
}