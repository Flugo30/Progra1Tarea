# Actividad 1 y 2
---
```.cpp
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
```
### ACTIVIDAD 1 Justificacion
el tipo de relacion de clases que existe es de Herencia ya que por ejemplo mamifero se basa a partir de la clase Animal.Todo Perro es tambien un Mamifero y un Animal.
El puntero base puede referirse al objeto derivado sin perdida de informacion.

## Actividad 3 (dependencia mutua)

- Modele `Autor` (tiene nombre y lista de `Libro*`) y `Libro` (tiene título y `Autor*`).
- Use forward declarations en los headers y defina los métodos en .cpp para evitar dependencias circulares.
- Entregue los archivos .h, .cpp y un breve párrafo en MD explicando la solución.


### -Libro.h
```.cpp
#ifndef SEMANA2_LIBRO_H
#define SEMANA2_LIBRO_H
#include <string>
#include "Autor.h"
using namespace std;
class Autor;
class Libro {
    string titulo;
    Autor *autor;
    public:
    Libro(string titulo1, Autor*autor1);
    string getTitulo();
    Autor *getAutor();
};


#endif //SEMANA2_LIBRO_H

```
### -Libro.cpp
```.cpp
#include "Libro.h"


Libro::Libro(string titulo1, Autor *autor1) {
    this->titulo = titulo1;
    this->autor = autor1;
}
Autor *Libro::getAutor() {
    return autor;
}
string Libro::getTitulo() {
    return titulo;
}


```
### -Autor.h
```.cpp
#ifndef SEMANA2_AUTOR_H
#define SEMANA2_AUTOR_H
#include "Libro.h"

class Libro;

class Autor {
    private:
    string nombre;
    Libro *libros[10];
    int cantLibros;

    public:
    Autor(string);
    string getNombre();
    void setLibro(Libro*);
    Libro* getLibro(int);
    int getCantidadLibros();

};


#endif //SEMANA2_AUTOR_H

```
### -Autor.cpp
```.cpp
#include "Autor.h"

Autor::Autor(string n1) {
    this->nombre = n1;
    this->cantLibros = 0;
    for (int i = 0; i < 10; i++) {
     libros[i] = nullptr; 
      }
}
int Autor::getCantidadLibros() {
    return cantLibros;
}
string Autor::getNombre() {
    return nombre;
}
Libro *Autor::getLibro(int i) {
    if (libros[i]!=nullptr) {
        return libros[i];
    }else return nullptr;
}

void Autor::setLibro(Libro* l1) {
    if (cantLibros<10) {
        libros[cantLibros]=l1;
        cantLibros++;
    }else return;
}

```
### Explicacion 
Cada Libro tiene un título y una referencia a su Autor.

Cada Autor almacena hasta 10 libros en un arreglo de punteros, con metodos para agregar (setLibro), obtener (getLibro) 
y consultar la cantidad de libros (getCantidadLibros).

Se uso forward declaration (class Autor; class Libro;) para evitar dependencias circulares entre los encabezados.

