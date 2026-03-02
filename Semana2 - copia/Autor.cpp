//
// Created by Andreina on 01/03/2026.
//

#include "Autor.h"

Autor::Autor(string n1) {
    this->nombre = n1;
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
