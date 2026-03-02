//
// Created by Andreina on 01/03/2026.
//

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