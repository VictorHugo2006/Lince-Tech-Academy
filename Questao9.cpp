#include <iostream>
#include <string>
using namespace std;

int main() {

    string texto;

    int vogais = 0;      // contador de vogais
    int consoantes = 0;  // contador de consoantes
    int palavras = 1;    // começa com 1 palavra

    cout << "Digite um texto: ";
    getline(cin, texto); // lê a linha inteira

    // percorre cada caractere do texto
    for (int i = 0; i < texto.length(); i++) {

        char letra = tolower(texto[i]); // transforma em minúsculo

        // verifica se é vogal
        if (letra == 'a' || letra == 'e' || letra == 'i' ||
            letra == 'o' || letra == 'u') {

            vogais++; // soma vogal
        }

        // verifica se é letra
        else if (letra >= 'a' && letra <= 'z') {
            consoantes++; // soma consoante
        }

        // conta palavras
        if (letra == ' ') {
            palavras++;
        }
    }

    // total de letras = vogais + consoantes
    int totalLetras = vogais + consoantes;

    // imprime os resultados
    cout << "Quantidade de vogais: " << vogais << endl;
    cout << "Quantidade de consoantes: " << consoantes << endl;
    cout << "Quantidade total de letras: " << totalLetras << endl;
    cout << "Quantidade de palavras: " << palavras << endl;
}