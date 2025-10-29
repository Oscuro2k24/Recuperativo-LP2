#include <iostream>

using namespace std;

int main() {
    
    int opcionElegida;  
    float primerNumero, segundoNumero;  
    float resultadoFinal;
	  
    char quiereHacerOtra;  

    do {
    
        cout << "--- CALCULADORA BASICA ---" << endl;
        cout << "1. Sumar" << endl;
        
        cout << "2. Restar" << endl;
        cout << "3. Multiplicar" << endl;
        cout << "4. Dividir" << endl;
        
        cout << "Que operacion quieres hacer? ";
        cin >> opcionElegida;

        
        cout << "Ingresa el primer numero: ";
        cin >> primerNumero;
        
        cout << "Ingresa el segundo numero: ";
        cin >> segundoNumero;

        
        switch (opcionElegida) {
            case 1:
                resultadoFinal = primerNumero + segundoNumero;
                cout << "El resultado de la suma es: " << resultadoFinal << endl;
                break;
            case 2:
                resultadoFinal = primerNumero - segundoNumero;
                cout << "El resultado de la resta es: " << resultadoFinal << endl;
                break;
            case 3:
                resultadoFinal = primerNumero * segundoNumero;
                cout << "El resultado de la multiplicacion es: " << resultadoFinal << endl;
                break;
            case 4:
                if (segundoNumero != 0) {
                    resultadoFinal = primerNumero / segundoNumero;
                    cout << "El resultado de la division es: " << resultadoFinal << endl;
                } else {
                    cout << "Error: No puedes dividir por cero, amigo." << endl;
                }
                break;
            default:
                cout << "Esa opcion no es valida, intenta de nuevo." << endl;
                break;
        }

        
        cout << "Quieres hacer otra calculo? (s/n): ";
        cin >> quiereHacerOtra;

    } while (quiereHacerOtra == 's' || quiereHacerOtra == 'S');

    return 0;
}

