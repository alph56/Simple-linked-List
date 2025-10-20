#include "Nodo.h"
#include<iostream>

using namespace std;

Nodo::Nodo(){
    dato.autor[200];
    dato.titulo[200];
    dato.SetEdit("Unknown");
    dato.SetPrice(0.00);
    dato.SetID(0);
}

Nodo::Nodo(Libro dato,Nodo*Sig){
    this->dato=dato;
    this->Sig=Sig;
}

