#ifndef NODO_H
#define NODO_H
#include "Libro.h"

class Nodo{
    public:
        Nodo();
        Nodo(Libro,Nodo*);

        Libro dato;
        Nodo*Sig;
};

#endif // NODO_H
