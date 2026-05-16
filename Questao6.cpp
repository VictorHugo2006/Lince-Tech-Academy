#include <iostream>
#include <cmath> 

using namespace std;

int main() {
    // Declaração das variáveis dos catetos e da hipotenusa
    double cateto1, cateto2, hipotenusa;

    // Solicita ao usuário o valor do primeiro cateto
    cout << "Digite o valor do primeiro cateto: ";
    cin >> cateto1;

    // Solicita ao usuário o valor do segundo cateto
    cout << "Digite o valor do segundo cateto: ";
    cin >> cateto2;

    // Aplica o Teorema de Pitágoras
    hipotenusa = sqrt((cateto1 * cateto1) + (cateto2 * cateto2));

    // Exibe o resultado final na tela
    cout << "O valor da hipotenusa e: " << hipotenusa << endl;
}