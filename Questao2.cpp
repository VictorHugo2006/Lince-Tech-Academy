#include <iostream>
using namespace std;
int main()
{
    int numero;
    
    for (int i = 1; i <= 5; i++){
        cout << "Digite o " << i << "° número: " << endl;
        cin >> numero;
    
        if (numero % 2 != 0){
            cout << "O número " << numero << " é ímpar" << endl;
        } 
    }
}