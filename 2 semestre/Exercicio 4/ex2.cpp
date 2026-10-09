#include<iostream>
#include<malloc.h>
using namespace std;

struct Obra {
    int codigo;
    char doacao;
    char nome[75];
    char autor[75];
};

int main() {

    Obra* o = (Obra*) (malloc(100 *sizeof(Obra)));

    if(o == nullptr) {
        cout << "Falha ao alocar memória" << endl;
        return 0;
    }

    int qtd;

    cout << "Deseja inserir quantas obras?" << endl;
    cin >> qtd;

    for(int i = 0; i < qtd;i++) {
        cout << "Insira o código" << endl;
        cin >> o[i].codigo;
        cout << "Insira se é doação ou não(S/N)";
        cin >> o[i].doacao;
        cin.ignore();
        cout << "Insira o nome da obra" << endl;
        cin.getline(o[i].nome,75);
        cout << "Insira o autor da obra" << endl;
        cin.getline(o[i].autor,75);
    }

    cout << "====CONSULTA====" << endl;

    int continuar = 0;
    int codigoPesquisa;
    bool encontrado = false;

    while(continuar != 1) {
        cout << "Insira o código da obra" << endl;
        cin >> codigoPesquisa;
        if(codigoPesquisa == 1) {
            cout << "Programa finalizado!" << endl;
            break;
        }
        for(int i = 0; i < qtd;i++) {
            if(codigoPesquisa == o[i].codigo) {
                encontrado = true;
                cout << "Código: " << o[i].codigo << endl;
                cout << "Doação: " << o[i].doacao << endl;
                cout << "Nome: " << o[i].nome << endl;
                cout << "Autor: " << o[i].autor << endl; 
                break;
            }
        }
        if(!encontrado) {
            cout << "Obra não encontrada!" << endl;
        }
        encontrado = false;
    }

    try {
        free(o);
    }catch(exception e) {
        cout << "Falha ao liberar memória" << endl;
    }

    return 0;
}