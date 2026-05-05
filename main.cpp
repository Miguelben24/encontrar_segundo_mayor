#include <iostream>
using namespace std;

class Nodo {
private:
    int valor;
    Nodo *sig;
public:
    Nodo(int v) {
        valor = v;
        sig = NULL;
    }
    int RetValor() {
        return valor;
    }
    void UnirCon(Nodo *n) {
        sig = n;
    }
    Nodo* RetSig() {
        return sig;
    }
};

class Pila {
private:
    Nodo *cima;
public:
    Pila() {
        cima = NULL;
    }

    void Insertar(int v) {
        Nodo *n = new Nodo(v);
        n->UnirCon(cima);
        cima = n;
    }

    void Extraer() {
        if (cima != NULL) {
            Nodo *aux = cima;
            cima = cima->RetSig();
            delete aux;
        }
    }

    int RetCima() {
        if (cima != NULL)
            return cima->RetValor();
        return -9999;
    }

    bool EstaVacia() {
        return cima == NULL;
    }
};

int main() {
    Pila pila;
    int n, x;

    cout << "Cantidad de elementos: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> x;
        pila.Insertar(x);
    }

    int mayor = -9999;
    int segundo = -9999;

    while (!pila.EstaVacia()) {
        int valor = pila.RetCima();

        if (valor > mayor) {
            segundo = mayor;
            mayor = valor;
        } else if (valor > segundo && valor < mayor) {
            segundo = valor;
        }

        pila.Extraer();
    }

    cout << "Mayor: " << mayor << endl;
    cout << "Segundo mayor: " << segundo << endl;

    return 0;
}
