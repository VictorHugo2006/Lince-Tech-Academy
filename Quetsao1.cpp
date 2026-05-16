#include <iostream>
using namespace std;
int main(){

double n1;
double n2;

cout << "Digite um número: ";
cin >> n1;
cout << "Digite outro número: ";
cin >> n2;

if (n1 > n2){
    cout << "o número maior divido pelo menor é: " << n1 / n2;
    } else{
      cout << "O numero maior divido pelo menor é: " <<  n2 / n1;
    }
}