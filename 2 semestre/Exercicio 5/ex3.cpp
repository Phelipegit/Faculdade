#include<iostream>

using namespace std;

void obter(int num) {

    float operacao = 0;

    if(num <= 0) return;

    for(int i = 1; i <= num;i++) {
        operacao += (float) 1/i;
    }

    cout << operacao << endl;
}

int main() {

    obter(3);

    return 0;
}