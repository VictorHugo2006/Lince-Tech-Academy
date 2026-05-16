#include <iostream>
using namespace std;

int main() {
    int n1, n2, mmc;

    cout << "Digite o primeiro número: ";
    cin >> n1;

    cout << "Digite o segundo número: ";
    cin >> n2;

    mmc = 1;

    while (mmc % n1 != 0 || mmc % n2 != 0) {
        mmc++;
    }

    cout << "O MMC é: " << mmc;

    return 0;
}