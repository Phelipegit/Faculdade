#include<iostream>

using namespace std;

void calculo(int horas,int minutos,int segundos) {
    int segundosTransformado = (horas * 3600) + (minutos * 60) + (segundos);

    cout << "Segundos: " << segundosTransformado << endl;
}

int main() {

    calculo(1,30,30);

    return 0;
}