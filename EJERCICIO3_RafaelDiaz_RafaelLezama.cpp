#include <iostream>
#include <cstdlib> 
#include <ctime>   
using namespace std;

int main() {
    
    srand(time(0));
    
    
    int numeroSecreto;  
    int intentoUsuario; 
    int intentosRestantes; 
    char quiereJugarOtraVez; 

    do {
        
        numeroSecreto = (rand() % 100) + 1;
        intentosRestantes = 5;  
        
        cout << "--- JUEGO DE ADIVINANZA (DEL 1 AL 100) ---" << endl;

        
        while (intentosRestantes > 0) {
            cout << "Te quedan " << intentosRestantes << " intentos. Ingresa tu numero: ";
            cin >> intentoUsuario;

            if (intentoUsuario == numeroSecreto) {
                cout << "¡FELICIDADES! Adivinaste el numero secreto!" << endl;
                intentosRestantes = 0; 
            } else {
                intentosRestantes = intentosRestantes - 1;  
                if (intentoUsuario > numeroSecreto) {
                    cout << "Demasiado alto. Prueba con uno mas bajo." << endl;
                } else {
                    cout << "Demasiado bajo. Prueba con uno mas alto." << endl;
                }

                if (intentosRestantes == 0) {
                    cout << "¡Que lastima! Perdiste. El numero era: " << numeroSecreto << endl;
                }
            }
        }

        
        cout << "Quieres jugar otra vez? (s/n): ";
        cin >> quiereJugarOtraVez;

    } while (quiereJugarOtraVez == 's' || quiereJugarOtraVez == 'S');

    return 0;
}
