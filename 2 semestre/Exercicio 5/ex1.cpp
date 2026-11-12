#include<iostream>

using namespace std;

void calculo(int n1,int n2);

int main() {
    int n1,n2;
    cin >> n1;
    cin >> n2;
    calculo(n1,n2);
}

void calculo(int n1,int n2) {
    double media = (double) (n1+n2)/2;
    cout << "Média:" << media << endl;
}