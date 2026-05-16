#include <iostream>
#include <cmath>
using namespace std;

int main() {
    // Declaração das variáveis dos coeficientes (a, b, c) da Bhaskara
    double a, b, c;

    // Variáveis para armazenar o delta e as duas raízes (x1 e x2)
    double delta, x1, x2;

    // Solicita os três coeficientes
    cout << "Digite o valor de a: ";
    cin >> a;

    cout << "Digite o valor de b: ";
    cin >> b;

    cout << "Digite o valor de c: ";
    cin >> c;

    // Verifica se a é zero. Se for, não é equação do 2º grau
    if (a == 0) {
        cout << "O valor de a nao pode ser zero";
    }

    // Calcula o delta
    delta = (b * b) - (4 * a * c);

    // Analisa o valor do delta para determinar quantas raízes reais a equação tem
    if (delta < 0) {
        // Delta negativo não existem raízes reais
        cout << "A equacao nao possui raizes reais (delta negativo)." << endl;
    }
    else if (delta == 0) {
        // Delta igual a zero: existe apenas uma raiz real
        x1 = -b / (2 * a);
        cout << "A equacao possui apenas uma raiz real: x = " << x1 << endl;
    }
    else {
        // Delta positivo: existem duas raízes reais distintas
        // Aplicação da fórmula de Bhaskara
        x1 = (-b + sqrt(delta)) / (2 * a);
        x2 = (-b - sqrt(delta)) / (2 * a);

        // Exibe os dois valores encontrados
        cout << "x1 = " << x1 << endl;
        cout << "x2 = " << x2 << endl;
    }
}