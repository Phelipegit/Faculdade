#include<iostream>

using namespace std;

void ajustarSalario(float salario, int tempoServico) {

    float novoSalario = tempoServico < 10 ? ((salario) + (salario * 0.1)) : ((salario) + (salario * 0.15));

    cout << "Salário ajustado: " << novoSalario << endl;
}

int main() {
    int salario,tempoServico;

    cout << "Insira o valor do salário " << endl;
    cin >> salario;

    cout << "Insira o tempo de serviço" << endl;
    cin >> tempoServico;

    ajustarSalario(salario,tempoServico);

    return 0;
}