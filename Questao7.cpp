#include <iostream>
using namespace std;

int main() {
    int numero;
    int fatorial = 1;
 // Pergunta para o usuário o número desejado para saber o fatorial
    cout << "Digite um número: ";
    cin >> numero;
// Calcula o fatorial
    for (int i = 1; i <= numero; i++) {
        fatorial = fatorial * i;
    }
// Exibe o fatorial
    cout << "O fatorial é: " << fatorial;
}