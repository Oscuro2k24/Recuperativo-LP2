#include <iostream>

using namespace std;

int main() {
   
    float saldoActual = 500.00;
    float cantidad;  
    int eleccion;   
    char quiereRepetir;  

    do {
        
        cout << "--- CAJERO AUTOMATICO ---" << endl;
        cout << "1. Ver Saldo" << endl;
        cout << "2. Retirar Dinero" << endl;
        cout << "3. Depositar Dinero" << endl;
        cout << "4. Salir del Programa" << endl;
        cout << "Que opcion eliges? ";
        cin >> eleccion;

        
        switch (eleccion) {
            case 1:
                cout << "Tu saldo es: $" << saldoActual << endl;
                break;
            case 2:
                cout << "Cuanto quieres retirar? $";
                cin >> cantidad;
                if (cantidad > 0 && cantidad <= saldoActual) {
                    saldoActual = saldoActual - cantidad;  
                    cout << "Listo, retiro hecho. Ahora tienes: $" << saldoActual << endl;
                } else {
                    cout << "UpSSSS, error: No tienes suficiente dinero o pusiste un monto RARO MI PANA." << endl;
                }
                break;
            case 3:
                cout << "Cuanto vas a depositar? $";
                cin >> cantidad;
                if (cantidad > 0) {
                    saldoActual = saldoActual + cantidad; 
                    cout << "Deposito completado. Nuevo saldo: $" << saldoActual << endl;
                } else {
                    cout << "Error: El monto tiene que ser positivo, BROOO." << endl;
                }
                break;
            case 4:
                cout << "Chau, gracias por usar mi cajero!" << endl;
                break;
            default:
                cout << "Esa opcion no existe mi pana, intenta otra vez." << endl;
                break;
        }

       
        if (eleccion != 4) {
            cout << "Quieres hacer otra operacion? (s/n): ";
            cin >> quiereRepetir;
        } else {
            quiereRepetir = 'n';  
        }

    } while (quiereRepetir == 's' || quiereRepetir == 'S');

    return 0;
}

