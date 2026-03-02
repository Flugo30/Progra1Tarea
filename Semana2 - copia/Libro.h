//
// Created by Andreina on 01/03/2026.
//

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