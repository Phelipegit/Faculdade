#include<iostream>
#include<malloc.h>
using namespace std;

void calcularMenor(int* vet) {
    int menorNumero = vet[0];
    for(int i = 1; i < 3;i++) {
        if(menorNumero > vet[i]) menorNumero = vet[i];
    }

    cout << "O menor número é " << menorNumero << endl; 
}

int main() {

    int* p = (int*) malloc(3*sizeof(int));

    for(int i = 0; i < 3;i++) {
        cout << "Insira o número " << i + 1 << endl;
        cin >> p[i];
    }

    calcularMenor(p);

    free(p);

    return 0;
}