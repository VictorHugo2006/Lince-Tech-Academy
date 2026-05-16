#include <iostream>

using namespace std;

int main() {
    // Declaração das variáveis que armazenarão os dois números e o resultado
    double num1, num2, resultado;

    // Solicita e lê o primeiro número
    cout << "Digite o primeiro numero: ";
    cin >> num1;

    // Solicita e lê o segundo número
    cout << "Digite o segundo numero: ";
    cin >> num2;

    // Faz a subtração entre os dois números
    resultado = num1 - num2;

    // Verifica se o resultado é negativo, se for, inverte o sinal
    if (resultado < 0) {
        resultado = -resultado;
    }

    // Exibe o resultado final
    cout << "O valor absoluto da subtracao e: " << resultado << endl;
}