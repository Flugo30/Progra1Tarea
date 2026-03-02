//
// Created by Andreina on 01/03/2026.
//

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
