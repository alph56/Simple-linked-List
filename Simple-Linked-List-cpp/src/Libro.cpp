#include "Libro.h"

Libro::Libro(){
    this->editorial=editorial;
    this->ID=ID;
    this->price=price;
    this->autor[200]=autor[200];
    this->titulo[200]=titulo[200];
}

Libro::Libro(char autor,char titulo,int ID,string editoria, float price){
    ID=0;
    editorial="Unknown";
    price=0.00;
}

void Libro::SetEdit(string editorial){
    this->editorial=editorial;
}
string Libro::GetEdit(void){
    return editorial;
}

void Libro::SetID(int ID){
    this->ID=ID;
}
int Libro::GetID(void){
    return ID;
}

void Libro::SetPrice(float price){
    this->price=price;
}
float Libro::GetPrice(void){
    return price;
}

