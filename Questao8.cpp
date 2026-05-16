#include <iostream>
using namespace std;

int main() {
    int x;
// usuário escolhe o número para saber a tabuada
    cout << "Digite um número: ";
    cin >> x;
// Faz a tabuada e imprime
    for (int i = 1; i <= 9; i++) {
        cout << x << " x " << i << " = " << x * i << endl;
    }
}