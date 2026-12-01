#include<iostream>
#include<malloc.h>
using namespace std;

struct Opa {
    bool ok;
};

int main() {

    int quantidade = 0;
    int capacidade = 2;
    int desejaSair;
    Opa* o = (Opa*) malloc(capacidade * sizeof(Opa));
    int i = 0;
    cin >> boolalpha;
    do {
        if(quantidade == capacidade) {
            capacidade = capacidade * 2;
            o = (Opa*) realloc(o,capacidade * sizeof(Opa));
        }
        cout << "Insira o bool" << endl;
        cin >> o[i].ok;
        cout << "Deseja continuar?" << endl;
        cin >> desejaSair;
        i++;
        quantidade++;
    }while(desejaSair != 1);

    return 0;
}