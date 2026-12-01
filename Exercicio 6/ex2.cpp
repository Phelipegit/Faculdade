#include<iostream>

using namespace std;

void somar(int n1,int n2) {
    int soma = 0;
    if(n1 < n2) {
        int controleN1 = n1 + 1;
        while(controleN1 < n2) {
            soma += controleN1;
            controleN1++;
        }
    } else {
        int controleN2 = n2 + 1;
        while(controleN2 < n1) {
            soma += controleN2;
            controleN2++;
        }
    }

    cout << "A soma dos números resulta em " <<  soma << endl;
}

int main() {

    int n1,n2;

    cout << "Insira o primeiro número" << endl;
    cin >> n1;

    cout << "Insira o segundo número" << endl;
    cin >> n2;

    somar(n1,n2);

    return 0;
}