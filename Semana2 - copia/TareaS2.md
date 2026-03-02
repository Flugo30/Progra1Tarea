### Ejercicio 1: dynamic_cast

Partiendo de `Vehiculo`/`Automovil`, tome un `Vehiculo*` que apunte a un `Automovil`. Use `dynamic_cast` a `Automovil*` y compruebe si el cast tuvo éxito antes de usar el puntero.

```cpp
#include <iostream>
using namespace std;


class vehiculo {
public:
    void Sonido() {
        cout<<"fiuun"<<endl;
    }
    virtual ~vehiculo() {}
};


class Automovil : public vehiculo {
public:
    void sonido() {
        cout<<"run"<<endl;
    }
};


int main() {
    Automovil a;
    vehiculo* v = &a;
    v->Sonido();

    Automovil* aptr = dynamic_cast<Automovil*> (v);
    if (aptr != nullptr) {
        aptr->sonido(); } else { 
            cout << "El cast a automovil no se creo bien" << endl; }
    return 0;
}
```

### Ejercicio 2: Downcast fallido

Pruebe con un `Vehiculo*` que apunte a un objeto que **no** sea `Automovil`. Compruebe que `dynamic_cast<Automovil*>` devuelve `nullptr`.

```cpp
#include <iostream>
using namespace std;


class vehiculo {
public:
    void Sonido() {
        cout<<"fiuun"<<endl;
    }
    virtual ~vehiculo() {}
};


class Automovil : public vehiculo {
public:
    void sonido() {
        cout<<"run"<<endl;
    }
};

class Moto : public vehiculo {
public:
    void sonido() {
        cout << "bap bap" << endl;
    }
};

int main() {
    Moto a;
    vehiculo* v = &a;
    v->Sonido();

    //si mis 3 tazas de cafe en la sangre no me fallan siempre deberia error pq en si moto no es un automovil
    Automovil* aptr = dynamic_cast<Automovil*> (v);
    if (aptr != nullptr) {
        aptr->sonido(); } else {
            cout << "El cast a automovil no se creo bien" << endl; }
    return 0;
}
```
### Ejercicio 3: Dependencia mutua (Estudiante y Curso)

Dos clases: `Estudiante` (tiene `Curso*`) y `Curso` (tiene `Estudiante*`). Use forward declaration y defina los métodos en el mismo archivo o en .cpp para evitar dependencias circulares.

#### Class Estudiante
```cpp

#ifndef SEMANA2_ESTUDIANTE_H
#define SEMANA2_ESTUDIANTE_H
#include "Curso.h"

#include <string>
class Curso;
class Estudiante {
    private:
    string nombre;
    Curso* curso;
    private:
    public:
    Estudiante() {
        nombre = "Estudiante";
        curso=nullptr;
    }
    string getnombre() {return nombre;}
    void setcurso(Curso* curso1) {this->curso=curso1;}
};


#endif //SEMANA2
```
#### Class Curso
```cpp
#ifndef SEMANA2_CLASE_H
#define SEMANA2_CLASE_H
#include <string>
using namespace std;
#include "Estudiante.h"
class Estudiante;

class Curso {
    private:
    string nombrec;
    Estudiante* estudiante;
    public:
    Curso() {
        nombrec="Nulo";
        estudiante= nullptr;
    }

    string getnombre() {return nombrec;}
    void setestudiante(Estudiante* est1) {this->estudiante=est1;}


};


#endif //SEMANA2_CLASE_H
```