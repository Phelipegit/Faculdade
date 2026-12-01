#include<iostream>

using namespace std;

class Forma {
    public:

        Forma() {

        }

        virtual double calcularArea() {

        }

        virtual ~Forma() {

        }
};

class Retangulo : public Forma {
    public:
        float largura,altura;

        Retangulo(float largura, float altura) : Forma() {
            this->largura = largura;
            this->altura = altura;
        }

        double calcularArea() override {
            return (largura * altura);
        }
};

int main() {
    Forma* opa[2] = {new Retangulo(10,20),new  Retangulo(50,50)};

    for(int i = 0; i < 2;i++) {
        cout << "A area do retangulo " << i + 1 << " e " << opa[i]->calcularArea() << endl;

        opa[i]->~Forma();
    }
}