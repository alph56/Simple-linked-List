#include <iostream>
#include<locale.h>
#include<cstdlib>
#include <fstream> //guardar fichero
#include "Lista_Simple.h"
using namespace std;

int main(){
    //Idioma:Espa�ol
    setlocale(LC_CTYPE, "Spanish");
    //OBJETOS
    Lista_Simple*list=new Lista_Simple();
    Libro b1,help;
    string edit,busqueda;
    float precio;
    int a,codigo,busquedaID,modID,newID;
    //Interacciones
    unsigned int opc,answer,save;
    //FILE
    ofstream guardar;
    ifstream leer;
    fstream temp; //referencia aun archivo temporal
    guardar.open("file01.txt",ios::app);

    do{
        system("cls");
        cout<<"\t\t\tRegistro de Libros"<<endl;
        cout<<"\t\tMenu Principal"<<endl;
        cout<<"1.-Guardar en archivo"<<endl;
        cout<<"2.-Cargar archivo"<<endl;
        cout<<"3.-Salir"<<endl;
        cout<<"Inserte una opcion: ";
        cin>>opc;
        switch(opc){
            case 1:
                do{
                    system("cls");
                    cout<<"\t\tMenu Guardar"<<endl;
                    cout<<"1.-Dar de Alta"<<endl;
                    cout<<"2.-Dar de Baja"<<endl;
                    cout<<"3.-Consultar"<<endl;
                    cout<<"4.-Modificar ID"<<endl;
                    cout<<"5.-Eliminar Toda la lista"<<endl;
                    //cout<<"6.-Guardar en archivo txt"<<endl;
                    cout<<"6.-Regresar al menu principal"<<endl;
                    cout<<"Inserte una opcion: ";
                    cin>>answer;
                    switch(answer){
                        case 1:
                            system("cls");
                            cout<<"\t----Registro----"<<endl;

                            cout<<"Inserte el titulo del libro: ";
                            fflush(stdin);
                            gets(b1.titulo);
                            /*cin.getline(b1.titulo,100,'\n');
                            cin.ignore();*/

                            cout<<"Inserte el precio: ";
                            fflush(stdin);
                            /*getline(cin,b1.SetPrice());
                            fflush(stdin);
                            cin.ignore();*/
                            cin>>precio;
                            b1.SetPrice(precio);
                            cin.ignore();

                            cout<<"Inserte el nombre del autor: ";
                            fflush(stdin);
                            cin.getline(b1.autor,100,'\n');
                            /*cin.ignore();
                            gets(b1.autor);*/
                            fflush(stdin);


                            a=rand()%1000;
                            b1.SetID(a);

                            cout<<"Inserte la editorial: ";
                            fflush(stdin);
                            /*getline(cin,b1.SetEdit(),'\n');*/
                            cin>>edit;
                            b1.SetEdit(edit);
                            cin.ignore();
                            fflush(stdin);

                            list->Append(b1);
                            system("pause");
                            break;
                        case 2:
                            system("cls");
                            cout<<"\t----Eliminar elemento----"<<endl;
                            cout<<"Inserte el ID del titulo a eliminar: ";
                            cin>>codigo;
                            list->eliminarID(codigo);
                            system("pause");
                            break;
                        case 3:
                            system("cls");
                            fflush(stdin);
                            cout<<"\t----Buscar elemento----"<<endl;
                            cout<<"1.-Buscar ID"<<endl;
                            cout<<"2.-Buscar t�tulo"<<endl;
                            cout<<"3.-Ver Todo"<<endl;
                            cout<<"4.-Regresar"<<endl;
                            cout<<"Inserte una opci�n: ";
                            cin>>save;
                            switch(save){
                                case 1:
                                    system("cls");
                                    cout<<"\t--Buscar por ID--"<<endl;
                                    cout<<"Inserte el ID a buscar: "<<endl;
                                    cin>>busquedaID;
                                    list->buscar_ID(busquedaID);
                                    system("pause");
                                    break;
                                case 2:
                                    system("cls");
                                    cout<<"\t--Buscar por T�tulo--"<<endl;
                                    cout<<"Inserte el t�tulo a buscar: "<<endl;
                                    cin>>busqueda;
                                    list->buscar_T(busqueda);
                                    system("pause");
                                    break;
                                case 3:
                                    system("cls");
                                    cout<<"\t--Ver Todo--"<<endl;
                                    list->Showall();
                                    system("pause");
                                    break;
                                case 4:
                                    system("cls");
                                    cout<<"--->Regresando al men� anterior...."<<endl;
                                    system("pause");
                                    break;
                                default:
                                    system("cls");
                                    cout<<"Opci�n NO v�lida"<<endl;
                                    system("pause");
                                    break;
                             };
                            break;
                        case 4:
                            system("cls");
                            cout<<"\t--Modificar ID--"<<endl;
                            cout<<"Ingresa el ID del libro a modificar: ";
                            cin>>modID;
                            cout<<"Ingresa el nuevo ID: ";
                            cin>>newID;
                            help.SetID(newID);
                            list->modificar_ID(modID,help);
                            system("pause");
                            break;
                        case 5:
                            system("cls");
                            list->delete_all();
                            system("pause");
                            break;
                        /*case 6:
                            system("cls");
                            cout<<"Guardando en archivo txt...."<<endl;
                            list->guardar_file();
                            system("pause");
                            break;*/
                        case 6:
                            system("cls");
                            cout<<"--->Regresando al men� principal...."<<endl;
                            list->guardar_file();
                            system("pause");
                            break;
                        default:
                            system("cls");
                            cout<<"Opci�n NO v�lida"<<endl;
                            system("pause");
                            break;
                    };
                }while(answer!=6);
                break;
            case 2:
                system("cls");
                list->leer_file();
                system("pause");
                break;
            case 3:
                system("cls");
                cout<<"--->Saliendo...."<<endl;
                break;
            default:
                system("cls");
                cout<<"Opci�n NO v�lida"<<endl;
                system("pause");
                break;
        };
    }while(opc!=3);

    return 0;
}
