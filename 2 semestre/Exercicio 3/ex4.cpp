#include <iostream>
#include <string.h>
using namespace std;

struct Voo
{
    int codigo;
    char horarioPartida[20];
    int quantidadePassageiros;
    double valorPassagem;
    char origem[50];
    char destino[50];
};

int main()
{

    char origemUsuario[50];
    Voo voos[10];

    for (int i = 0; i < 10; i++)
    {
        cout << "Insira o código do voo" << endl;
        cin >> voos[i].codigo;
        cin.ignore();
        cout << "Insira o horário de partida" << endl;
        cin.getline(voos[i].horarioPartida, 20);
        cin.ignore();
        cout << "Insira a quantidade de passageiros" << endl;
        cin >> voos[i].quantidadePassageiros;
        cout << "Insira o valor da passagem" << endl;
        cin >> voos[i].valorPassagem;
        cin.ignore();
        cout << "Origem do voo" << endl;
        cin.getline(voos[i].origem, 50);
        cout << "Destino do voo" << endl;
        cin.getline(voos[i].destino, 50);
    }

    cout << "Insira a origem do voo" << endl;
    cin.getline(origemUsuario, 50);

    for (int i = 0; i < 10; i++)
    {
        if (strcasecmp(origemUsuario, voos[i].origem) == 0)
        {
            cout << "==============================" << endl;
            cout << "Código: " << voos[i].codigo << endl;
            cout << "Horário de partida: " << voos[i].horarioPartida << endl;
            cout << "Total passageiros: " << voos[i].quantidadePassageiros << endl;
            cout << "Valor da passagem: " << voos[i].valorPassagem << endl;
            cout << "Origem do voo: " << voos[i].origem << endl;
            cout << "Destino do voo: " << voos[i].destino << endl;
        }
    }

    return 0;
}