#include<iostream>

using namespace std;

struct Produto {
    int codigo;
    char descricao[50];
    int estoqueMinimo;
    int estoqueAtual;
    double preco;
};

int main() {
    int total = 0;
    bool continuar = false;
    int decisao;
    Produto vet[20];

    for(int i = 0; i < 20;i++) {
        cout << "Informe o código do produto" << endl;
        cin >> vet[i].codigo;
        cin.ignore();
        cout << "Informe a descrição do produto" << endl;
        cin >> vet[i].descricao;
        cout << "Informe o estoque mínimo do produto" << endl;
        cin >> vet[i].estoqueMinimo;
        cout << "Informe o estoque atual do produto" << endl;
        cin >> vet[i].estoqueAtual;
        cout << "Informe o preço do produto" << endl;
        cin >> vet[i].preco;
        total++;
        cout << "0 para sair e 1 para continuar o registro";
        cin >> decisao;
        if(decisao == 0) {
            break;
        }
    }

    for(int i = 0; i < total;i++) {
        if(vet[i].estoqueAtual < vet[i].estoqueMinimo) {
            cout << "========================" << endl; 
            cout << "Código: " << vet[i].codigo << endl;
            cout << "Descrição: " << vet[i].descricao << endl;
            cout << "Estoque mínimo: " << vet[i].estoqueMinimo << endl;
            cout << "Estoque atual: " << vet[i].estoqueAtual << endl;
            cout << "Preço: " << vet[i].preco << endl;
        }
    }
    return 0;
}