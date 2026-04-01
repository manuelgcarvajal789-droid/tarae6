#include <iostream>
using namespace std;

// funcion que suma dos valores
int suma(int num1, int num2){
    int resultado = 0;
    resultado = num1 + num2;
    return resultado;
}

int suma(int num1, int num2, int num3){
    int resultado = 0;
    resultado = num1 + num2 + num3;
    return resultado;
}

int main() {
    cout << suma(10, 20, 40) << endl;
    cout << suma(10, 20) << endl;

    system("pause");
    return 0;
}

