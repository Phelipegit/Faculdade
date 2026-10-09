#include<iostream>
#include<malloc.h>
#include<string.h>
#include<locale.h>
using namespace std;

struct Pessoa {
    double salario;
    int idade;
    char sexo[2];
    int numeroFilhos;
};

int main() {

    setlocale(LC_ALL,"Portuguese");

    Pessoa *p = (Pessoa*) malloc(10 * sizeof(Pessoa));

    if(p == nullptr) {
        cout << "Falha ao alocar memória" << endl;
        return 0;
    }

    double somaSalarioMulher = 0,somaSalarioHomem = 0;
    int qtdHomem = 0,qtdMulher = 0;
    double somaQuantidadeFilhos = 0;

    for(int i = 0; i < 10;i++) {
        cout << "Insira o salário" << endl;
        cin >> p[i].salario;
        cout << "Insira a idade" << endl;
        cin >> p[i].idade;
        cout << "Insira o sexo" << endl;
        cin.ignore();
        cin.getline(p[i].sexo,2);
        cout << "Insira o número de filhos" << endl;
        cin >> p[i].numeroFilhos;
        somaQuantidadeFilhos += p[i].numeroFilhos;
        if(strcasecmp(p[i].sexo,"F") == 0) {
            somaSalarioMulher += p[i].salario;
            qtdMulher++;
        } else {
            somaSalarioHomem += p[i].salario;
            qtdHomem++;
        }
    }

    free(p);

    double mediaSalarioMulher = (somaSalarioMulher/qtdMulher),mediaSalarioHomem = (somaSalarioHomem/qtdHomem),mediaFilhos = (somaQuantidadeFilhos /10);

    cout << "A média de salario da mulher é " << mediaSalarioMulher << endl;
    cout << "A média de salario do homem é " << mediaSalarioHomem << endl;
    cout << "A média de filhos é " << mediaFilhos << endl;

}