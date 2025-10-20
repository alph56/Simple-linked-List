#ifndef LIBRO_H
#define LIBRO_H
#include<iostream>

using namespace std;

class Libro{
    public:
        Libro();
        Libro(char,char,int,string,float);
        char autor[200];
        char titulo[200];

        //Encapsulamiento
        void SetID (int ID);
        int GetID(void);

        void SetEdit(string editorial);
        string GetEdit(void);

        void SetPrice(float price);
        float GetPrice(void);

    private:
        int ID;
        string editorial;
        float price;
};

#endif // LIBRO_H
