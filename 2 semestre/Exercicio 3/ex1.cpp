#include<iostream>
#include<string.h>
using namespace std;

struct Funcionario {
        char nome[255];
        double salario;
        char estadoCivil[20];
        char sexo;
        int numeroDependencias;
        char cidade[100];
        char estadoResidencia[20];
};

int main() {

    int opcaoContinuar, total = 0;
    Funcionario f[200];

    for(int i = 0; i < 200;i++) {
        cout << "Insira o nome do funcionário" << endl;
        cin.getline(f[i].nome,255);
        cout << "Insira o salário do funcionário" << endl;
        cin >> f[i].salario;
        cout << "Insira o estado civil" << endl;
        cin >> f[i].estadoCivil;
        cout << "Insira o sexo" << endl;
        cin >> f[i].sexo;
        cout << "Insira o numero de dependencias" << endl;
        cin >> f[i].numeroDependencias;
        cout << "Insira a cidade" << endl;
        cin.ignore();
        cin.getline(f[i].cidade,100);
        cout << "Insira o estado de residencia" << endl;
        cin.getline(f[i].estadoResidencia,255);
        cout << "Digite 0 para sair e 1 para registrar novo funcionário" << endl;
        cin >> opcaoContinuar;
        total++;
        if(opcaoContinuar == 0) {
            break;
        }
        cin.ignore();
    }
    for(int i = 0;i < total;i++) {
        if(f[i].salario > 3000 && strcasecmp(f[i].estadoResidencia,"MS") == 0 && strcasecmp(f[i].estadoCivil,"CASADO") == 0) {
            cout << "=========================" << endl;
            cout << "Nome: " << f[i].nome << endl;
            cout << "Salário: " << f[i].salario << endl;
            cout << "Estado civil: " << f[i].estadoCivil << endl;
            cout << "Sexo: " << f[i].sexo << endl;
            cout << "Numero de depedências: " << f[i].numeroDependencias << endl;
            cout << "Cidade: " << f[i].cidade << endl;
            cout << "Estado de residência: " << f[i].estadoResidencia << endl;
        }
    }

    return 0;
}