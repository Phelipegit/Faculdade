#include<iostream>

using namespace std;

void converter(int km) {
    float convertido = (float) km * 0.62;

    cout << "Milha(s): " << convertido << endl;
}

int main() {

    int km;

    cout << "Insira a quantidade em km " << endl;

    cin >> km;

    converter(km);

    return 0;
}