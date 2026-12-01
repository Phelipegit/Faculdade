#include<iostream>

using namespace std;

void verificar(int num) {
    if( num / 10 >= 10) {
        cout << "Valor fora do escopo" << endl;
        return;
    }

    int dezena = (int) num / 10;

    int unidade = (int) num % 10;

    if(dezena == unidade) {
        cout << "O número é capicua" << endl;
    } else {
        cout << "O número não é capicua " << endl;
    }
}

int main() {

    int num;

    do {
        cout << "Insira um número para validar se é capicua ou não " << endl;
        cin >> num;
    }while(num < 10 || num >= 100);

    verificar(num);

    return 0;
}