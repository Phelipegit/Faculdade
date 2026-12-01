#include<iostream>
#include<string.h>
using namespace std;

struct Elemento {
    char nome[255];
    char estado[10];
    int populacao;
};

int main() {
    int continuar;
    int total = 0;
    Elemento e[90];
    Elemento maiorP;
    for(int i = 0; i < 90;i++) {
        cout << "Insira o nome do municipio" << endl;
        cin >> e[i].nome;
        cout << "Insira o estado" << endl;
        cin >> e[i].estado;
        cin.ignore();
        cout << "Insira a população" << endl;
        cin >> e[i].populacao;
        total++;
        cout << "0 para sair e 1 para continuar" << endl;
        cin >> continuar;
        if(continuar == 0) {
            break;
        }
    }

    maiorP = e[0];

    for(int i = 0; i < total;i++) {

        if(strcasecmp(e[i].estado,"GO") == 0) {
            cout << e[i].nome;
            if(!(i + 1 == total)) {
                cout << " || ";
            }
        }

        if(maiorP.populacao < e[i].populacao) {
            maiorP = e[i];
        }
    }

    cout << endl;


    cout << "========================" << endl;
    cout << "Nome: " << maiorP.nome << endl;
    cout << "Estado: " << maiorP.estado << endl;
    cout << "População: " << maiorP.populacao << endl;

    return 0;
}