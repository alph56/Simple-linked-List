#include "Lista_Simple.h"
#include <fstream> //guardar fichero
#include <iomanip>
#include <string>
#include <vector>
#include <iostream>

using namespace std;
using std::cout; using std::cerr;
using std::endl; using std::string;
using std::ifstream; using std::vector;

Lista_Simple::Lista_Simple(){
    head=nullptr;
}

Lista_Simple::Lista_Simple(Nodo*SigPos){
    this->head=SigPos;
}

void Lista_Simple::Append(Libro b1){
    Nodo*tmp=new Nodo(b1,nullptr);
	if(!head){
		head=tmp;
	}
	else{
	    Nodo*aux=head;
	    while(aux)
	    aux=aux->Sig;
	    aux->Sig=tmp;
	}
	/*ofstream guardar;
    guardar.open("File01.txt",ios::app);
    guardar<<tmp->dato.autor<<"|"<<tmp->dato.titulo<<"|"<<tmp->dato.GetEdit()<<tmp->dato.GetID()<<"|"<<tmp->dato.GetPrice()<<"*"<<endl;
	//Showall();*/
}

void Lista_Simple::eliminarID(int codigo){
    Nodo*tmp=head;
    Nodo*tmpAnt=nullptr;
    bool band=true;
    if(!head)
        cout<<"Lista vacia"<<endl;
    else{
        while(tmp and band){
            if(tmp->dato.GetID()==codigo){
                band=false;
            }
            else{
                tmpAnt=tmp;
                tmp=tmp->Sig;
            }
        }
        if (tmp==nullptr){
			cout<<"Dato No Encontrado"<<endl;
		}
		else if(tmp==head){
			head=head->Sig;
			delete tmp;
			cout<<"Elemento eliminado con éxito"<<endl;
		}
		else if(tmp->Sig==nullptr){
			tmpAnt->Sig=nullptr;
			delete tmp;
			cout<<"Elemento eliminado con éxito"<<endl;
		}
		else{
			tmpAnt->Sig=tmp->Sig;
			delete tmp;
			cout<<"Elemento eliminado con éxito"<<endl;
		}
    }
}

void Lista_Simple::buscar_ID(int busquedaID){
    Nodo*tmp=head;
	bool band=true;

	if(!head)
        cout<<"Lista Vacia"<<endl;
	else{
		while(tmp and band){
			if(tmp->dato.GetID()==busquedaID){
				band=false;
				cout<<"\nDato encontrado: "<<endl;
				cout<<"Titulo: "<<tmp->dato.titulo<<endl;
				cout<<"Autor: "<<tmp->dato.autor<<endl;
				cout<<"Editorial: "<<tmp->dato.GetEdit()<<endl;
				cout<<"ID: "<<tmp->dato.GetID()<<endl;
				cout<<"Precio: "<<tmp->dato.GetPrice()<<endl;
			}
			else{
			    tmp=tmp->Sig;
			}
		}
		if (tmp==nullptr){
			cout<<"Dato No Encontrado"<<endl;
		}
	}
}

void Lista_Simple::buscar_T(string busqueda){
    Nodo*tmp=head;
	bool band=true;

	if(!head)
        cout<<"Lista Vacia"<<endl;
	else{
		while(tmp and band){
			if(tmp->dato.titulo==busqueda){
				band=false;
				cout<<"\nDato encontrado: "<<endl;
				cout<<"\nDato encontrado: "<<endl;
				cout<<"Titulo: "<<tmp->dato.titulo<<endl;
				cout<<"Autor: "<<tmp->dato.autor<<endl;
				cout<<"Editorial: "<<tmp->dato.GetEdit()<<endl;
				cout<<"ID: "<<tmp->dato.GetID()<<endl;
				cout<<"Precio: "<<tmp->dato.GetPrice()<<endl;
			}
			else{
			    tmp=tmp->Sig;
			}
		}
        if (tmp==nullptr){
			cout<<"Dato No Encontrado"<<endl;
		}
	}
}

void Lista_Simple::Showall(void){
    Nodo *aux=head;
	if (!aux)
		cout<<"Lista vacia"<<endl;
	else
		while(aux){
		    cout<<"Titulo: "<<aux->dato.titulo<<endl;
			cout<<"Autor: "<<aux->dato.autor<<endl;
            cout<<"Editorial: "<<aux->dato.GetEdit()<<endl;
            cout<<"ID: "<<aux->dato.GetID()<<endl;
            cout<<"Precio: "<<aux->dato.GetPrice()<<endl;
            cout<<"\n";
			aux=aux->Sig;
		}
}

void Lista_Simple::delete_all(void){
    Nodo*tmpAnt=nullptr;
    if(!head)
        cout<<"Lista vacía"<<endl;
    else{
        while(head){
            tmpAnt=head;
            head=head->Sig;
            delete tmpAnt;
        }
        cout<<"Lista eliminada con exito"<<endl;
    }
}

void Lista_Simple::modificar_ID(int modID,Libro help){
    if(!head)
        cout<<"Lista vacía"<<endl;
    else{
        Nodo*aux=head;
        bool band=true;
        while(aux and band){
            if(aux->dato.GetID()==modID){
                    band=false;
                    cout<<"ID encontrado!!\n"<<endl;
                    cout<<"ID: "<<aux->dato.GetID()<<endl;
                    aux->dato.SetID(help.GetID());
                    cout<<"ID cambiado con éxito"<<endl;
            }
        }
    }
}


void Lista_Simple::guardar_file(void){
    if(!head)
        cout<<"Sin elementos a guardar"<<endl;
    else{
        Nodo*tmp=head;
        ofstream guardar;
        while(tmp){
            guardar.open("File01.txt",ios::app);
            guardar<<tmp->dato.autor<<"|"<<tmp->dato.titulo<<"|"<<tmp->dato.GetEdit()<<"|"<<tmp->dato.GetID()<<"|"<<tmp->dato.GetPrice()<<"|"<<"*"<<endl;
            tmp=tmp->Sig;
        }
        cout<<"Datos guardardos con éxito"<<endl;
    }
}


int Lista_Simple::leer_file(void){
    string filename("File01.txt");
    vector<string>lines;
    string line;

    ifstream input_file(filename);
    if(!input_file.is_open()){
        cerr<<"Fichero -"<<filename<<"-no diponible"<<endl;
        return EXIT_FAILURE;
    }

    while(getline(input_file,line)){
        lines.push_back(line);
    }
    cout<<"\t\t\t\tDatos Guardados con anterioridad"<<endl;
    cout << left << setw(20)<<"Autor"<< setw(22) << "Titulo"
 << setw(17) << right <<"Precio"<< endl;
    cout<<endl;
    for(const auto &i : lines){
        cout<<i<<endl;
        cout<<endl;
    }

    input_file.close();
    return EXIT_SUCCESS;
}
