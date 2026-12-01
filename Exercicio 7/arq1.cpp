#include<iostream>

using namespace std;

int cntPosicao(int posicao) {
    int inicio = 1;

    for(int i = 0; i < posicao;i++) {
        inicio += i;
    }

    return inicio;
}

int main() {

    int c = cntPosicao(3);

    cout << c << endl;


    return 0;
}