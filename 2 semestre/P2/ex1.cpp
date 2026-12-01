#include<iostream>
#include<string.h>

using namespace std;

double calcularMedia(char* tipo, double n1,double n2,double n3) {

    if(strcasecmp(tipo,"A") == 0) {
        return (n1 + n2 + n3)/3;
    }

    return ((n1 * 0.5) + (n2 * 0.3) + (n3 * 0.2));
}

int main() {

    double n1,n2,n3;

    char tipo[2];

    fgets(tipo,2,stdin);

    cin >> n1 >> n2 >> n3;

    double notaF = calcularMedia(tipo,n1,n2,n3);

    cout << notaF << endl;

    return 0;
}