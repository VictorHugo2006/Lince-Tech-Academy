#include <iostream>
using namespace std;

int main() {

    int x;

    cout << "Quantos numeros? ";
    cin >> x;

    int numeros[x]; // array simples

    int soma = 0;
    int somaPares = 0;
    int somaImpares = 0;

    int maior, menor;

    // leitura dos números
    for (int i = 0; i < x; i++) {
        cout << "Digite o numero " << i + 1 << ": ";
        cin >> numeros[i];

        soma += numeros[i];

        // maior e menor
        if (i == 0) {
            maior = menor = numeros[i];
        } else {
            if (numeros[i] > maior) maior = numeros[i];
            if (numeros[i] < menor) menor = numeros[i];
        }

        // pares e ímpares
        if (numeros[i] % 2 == 0)
            somaPares += numeros[i];
        else
            somaImpares += numeros[i];
    }

    // ordem crescente
    cout << "\nOrdem crescente: ";
    for (int i = 0; i < x; i++) {
        for (int j = i + 1; j < x; j++) {
            if (numeros[i] > numeros[j]) {
                int temp = numeros[i];
                numeros[i] = numeros[j];
                numeros[j] = temp;
            }
        }
        cout << numeros[i] << " ";
    }

    // ordem decrescente
    cout << "\nOrdem decrescente: ";
    for (int i = x - 1; i >= 0; i--) {
        cout << numeros[i] << " ";
    }

    double media = (double)soma / x;

    cout << "\n\nMaior numero: " << maior;
    cout << "\nMenor numero: " << menor;
    cout << "\nSoma: " << soma;
    cout << "\nMedia: " << media;
    cout << "\nSoma pares: " << somaPares;
    cout << "\nSoma impares: " << somaImpares;
}