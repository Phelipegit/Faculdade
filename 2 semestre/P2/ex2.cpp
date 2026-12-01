#include<iostream>

using namespace std;

void vetor(int& maiorValor,int& menorValor,int vet[5]) {
    int menor = vet[0];
    int maior = vet[0];

    for(int i = 0; i < 5;i++) {
        if(menor > vet[i]) {
            menor = vet[i];
        }

        if(maior < vet[i]) {
            maior = vet[i];
        }
    }

    maiorValor = maior;
    menorValor = menor;
}

void numPor(int& maior,int& menor,int n1,int n2,int n3,int n4,int n5) {
    int maiorN = n1;
    int menorN = n1;

    if(maiorN < n2) {
        int aux = maiorN;
        maiorN = n2;
        menorN = aux;
    } else if(maiorN < n3) {
        int aux = maiorN;
        maiorN = n3;
        menorN = aux;
    } else if(maiorN < n4) {
        int aux = maiorN;
        maiorN = n4;
        menorN = aux;
    } else if(maiorN < n5) {
        int aux = maiorN;
        maiorN = n5;
        menorN = aux;
    }

    maior = maiorN;
    menor = menorN;
}

int main() {

    int n1 = 20;
    int n2 = 943;
    int n3 = 1;
    int n4 = 68;
    int n5 = 20;

    int maior = n1;
    int menor = n2;

    numPor(maior,menor,n1,n2,n3,n4,n5);

    cout << maior << endl;
    cout << menor << endl;

    return 0;
}