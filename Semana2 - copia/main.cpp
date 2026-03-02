#include <iostream>
using namespace std;
//actividad 1
class Animal{
public:
   string Sonido() {
        cout << "BOO" << endl;
    }
    virtual ~Animal() {}
};

class Mamifero : public Animal {

public:
     string Sonido() {
        cout << "GRRRRR" << endl;
    }
};

class Perro: public Mamifero {
public:
     string Sonido() {
        cout << "WOOF" << endl;
    }
};


int main() {
//actividad 1

    Perro snoopy;
    Animal* A = &snoopy;
    Mamifero*M = &snoopy;

    A->Sonido();
    M->Sonido();

    // Actividad 2:
    Animal* Tiger = new Perro();
    Perro* p = dynamic_cast<Perro*>(Tiger);

    if (p != nullptr) {
        cout << " es un Perro" << endl;
       p->Sonido();

    } else {
        cout << "Cast fallido" << endl;
    }

    Animal* otro = new Mamifero();
    Perro* p2 = dynamic_cast<Perro*>(otro);

    if (p2 != nullptr) {
        p2->Sonido();
    } else {
        cout << " el objeto no es Perro" << endl;
    }

     return 0;
}