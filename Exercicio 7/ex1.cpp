#include<iostream>

using namespace std;

void interface(float &valorOriginal,int &descontoPorcentagem,float &descontoValor,float &valorFinal) {
    cout << endl;
    cout << "Valor original: R$ " << valorOriginal << endl;
    cout << "Desconto (" << descontoPorcentagem << "%): R$ " << descontoValor << endl;
    cout << "Valor final: R$ " << valorFinal << endl;
}

void calcularDesconto(float &valorOriginal,int &taxaDesconto,float &descontoValor,float &valorFinal) {
    if(taxaDesconto > 100 || taxaDesconto < 0) {
        do {
            cout << "Insira uma taxa válida novamente!" << endl;
            cin >> taxaDesconto;
        }while(taxaDesconto < 0 || taxaDesconto > 100);
    }

    valorFinal = (float) (valorOriginal) - (valorOriginal * (((float) taxaDesconto)/100));

    if(valorFinal < 0 || valorOriginal < 0) {
        do {
            cout << "Insira o valor  da compra em R$ novamente!" << endl;
            cin >> valorOriginal;

            cout << "Insira a taxa de desconto em % novamente!" << endl;
            cin >> taxaDesconto;

            calcularDesconto(valorOriginal,taxaDesconto,descontoValor,valorFinal);
        }while(valorFinal < 0 || valorOriginal < 0);
    }

    descontoValor = (valorOriginal - valorFinal);
}

int main() {
    float valorCompra;
    int taxaDesconto;
    float descontoValor = 0;
    float valorFinal = 0;

    cout << "Insira o valor da compra em R$" << endl;
    cin >> valorCompra;
    
    cout << "Insira a taxa de desconto em %" << endl;
    cin >> taxaDesconto;

    calcularDesconto(valorCompra,taxaDesconto,descontoValor,valorFinal);

    interface(valorCompra,taxaDesconto,descontoValor,valorFinal);
}