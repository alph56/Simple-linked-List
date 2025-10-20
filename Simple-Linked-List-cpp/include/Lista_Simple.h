#ifndef LISTA_SIMPLE_H
#define LISTA_SIMPLE_H
#include"Nodo.h"
#include<iostream>
using namespace std;

class Lista_Simple{
    public:
        Lista_Simple();
        Lista_Simple(Nodo*SigPos);

        Nodo*head;

        //Métodos
        void Append(Libro);
        void Showall(void);
        void eliminarID(int);
        void delete_all(void);

        void buscar_T(string busqueda);
        void buscar_ID(int busquedaID);

        void modificar_ID(int,Libro);

        //File
        void guardar_file(void);
        int leer_file(void);
};
#endif // LISTA_SIMPLE_H
