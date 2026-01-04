#include<iostream>
#include<string>
#include<vector>
#include<iomanip>
using namespace std;

struct Pelicula {
	int id;
	string titulo;
	string director;
	bool enCartelera;
};

void registrarPelicula(vector<Pelicula>& biblioteca){
	Pelicula nuevo;
	int opcionEstado;
	cout << "--- NUEVA PELICULA ---\n";
	cout << "Ingrese el id de la pelicula: ";cin>>nuevo.id;
	cin.ignore();
	cout << "Ingrese el nombre de la pelicula: ";getline(cin, nuevo.titulo);
	cout << "Ingrese el director de la pelicula: ";getline(cin, nuevo.director);
	cout << "la pelicula esta en cartelera?\n";
	cout << "1. Si\n 0. No\n";
	cout << "Ingrese opcion: ";
	cin>>opcionEstado;
	nuevo.enCartelera=(opcionEstado==1);
	biblioteca.push_back(nuevo);	
	cout << "Se ha agregado una pelicula CORRECTAMENTE.\n";
}

void listarPeliculas(vector<Pelicula>& biblioteca){
	if(biblioteca.empty()){
		cout << "Aun NO se han registrado peliculas.\n";
	}else{
		cout << setw(10) <<"ID "<< setw(20)<<"| Titulo "<< setw(20)<< "| Director "<< setw(20) << "| Estado " <<endl;
		for(int i=0;i<biblioteca.size();i++){
			cout << setw(10) <<biblioteca[i].id<< setw(20)<<biblioteca[i].titulo<< setw(20)<<biblioteca[i].director<< setw(20) << (biblioteca[i].enCartelera ? "En cartelera":"Fuera de cartelera") <<endl;
	    }
	}
}

void buscarPelicula(vector<Pelicula>& biblioteca){
	bool encontrado = false;
	if(biblioteca.empty()){
		cout << "Aun NO se han registrado peliculas.\n";
	}else{
		int id;
		cout << "Ingrese el ID a buscar: "; cin >> id;
		for(Pelicula& p:biblioteca){
	        if(p.id==id){
				cout << "\nPELICULA ENCONTRADA\n";
				cout <<"Titulo: "<<p.titulo<<endl;
				cout <<"Director : "<<p.director<<endl;
				cout << (p.enCartelera ? "En cartelera":"Fuera de cartelera") <<endl;
				encontrado = true;
				break;
	        }
	    }
	    if(!encontrado){
			cout << "No se ha encontrado peliculas con ese ID.\n";	
		} 	
	}
}	

void cambiarEstadoPelicula(vector<Pelicula>& biblioteca){
	bool encontrado = false;
	if(biblioteca.empty()){
		cout << "Aun NO se han registrado peliculas.\n";
	}else{
		int id; 
		cout << "Ingrese el ID de la pelicula: "; cin >> id;
		for(Pelicula& p:biblioteca){
	        if(p.id==id){
				cout << "\nESTADO ACTUAL\n";
				cout << (p.enCartelera ? "En cartelera":"Fuera de cartelera") <<endl;
	            cout<<"\nCAMBIO DE ESTADO\n";
				p.enCartelera = !p.enCartelera;
				cout << "El nuevo estado es: "<< (p.enCartelera ? "En cartelera":"Fuera de cartelera") <<endl;
				cout << "Estado cambiado CORRECTAMENTE.\n";
				encontrado = true;
				break;
			}
	    }
	    if(!encontrado){
			cout << "No se ha encontrado pelicula con ese ID.\n";	
		} 
	}
}

void eliminarPelicula(vector<Pelicula>& biblioteca){
	bool encontrado = false;
	if(biblioteca.empty()){
		cout << "Aun NO se han registrado peliculas.\n";
	}else{
		int id;
		cout << "Ingrese el ID de la pelicula a eliminar: "; cin >> id;
		for(int i = 0; i < biblioteca.size(); i++){
	        if(biblioteca[i].id==id){
	        	cout << "Pelicula a eliminar: "<<biblioteca[i].titulo<<endl;
	        	biblioteca.erase(biblioteca.begin()+i);
	        	cout << "Pelicula eliminada CORRECTAMENTE.\n";
	        	encontrado = true;
				break;
	        }
	    }
	    if(!encontrado){
			cout << "No se ha encontrado pelicula con ese ID.\n";	
		} 
	}	
}

void filtrarPeliculas(vector<Pelicula>& biblioteca){
	if(biblioteca.empty()){
		cout << "Aun NO se han registrado peliculas.\n";
	}else{
		int op;
		cout << "Que opcion desea filtrar\n";
		cout << "1. En Cartelera\n0. Fuera de Cartelera\n";
		cout <<  "Ingrese opcion: ";
		cin >> op; 
		
		bool estadoBuscado = (op==1);
		bool encontrado = false;
		
		cout << setw(10) <<"ID "<< setw(20)<<"| Titulo "<< setw(20)<< "| Director "<< setw(20) << "| Estado " <<endl;
		for(int i = 0; i < biblioteca.size(); i++){
	        if(biblioteca[i].enCartelera==estadoBuscado){
	        	cout << setw(10) <<biblioteca[i].id<< setw(20)<<biblioteca[i].titulo<< setw(20)<<biblioteca[i].director<< setw(20) << (biblioteca[i].enCartelera ? "En cartelera":"Fuera de cartelera") <<endl;
	        	encontrado = true;
	        }
	    }
	    if(!encontrado){
			cout << "No se ha encontrado pelicula con ese estado.\n";	
		} 
	}	
}


void mostrarMenu(){
	cout << "---- MENU CRUD ----\n";
	cout << "1. Registrar pelicula \n";
	cout << "2. Listar peliculas \n";
	cout << "3. Buscar pelicula \n";
	cout << "4. Cambiar estado \n";
	cout << "5. Eliminar pelicula \n";
	cout << "6. filtrar por estado \n";
	cout << "0. Salir \n";
	cout << "Ingrese opcion \n";
}

int main(){
	vector<Pelicula>BibliotecaPeliculas;

	int op;
	do{
		mostrarMenu();
		cin>>op;
		switch (op) {
			case 1:
				registrarPelicula(BibliotecaPeliculas);
				break;
			case 2:
				listarPeliculas(BibliotecaPeliculas);
				break;
			case 3:
				buscarPelicula(BibliotecaPeliculas);
				break;	
			case 4:
				cambiarEstadoPelicula(BibliotecaPeliculas);
				break;
			case 5:
				eliminarPelicula(BibliotecaPeliculas);
				break;
			case 6:
				filtrarPeliculas(BibliotecaPeliculas);
				break;
			case 0:
				cout << "Saliendo del programa...";
				break;
			default:
				cout << "Ingrese un valor valido.";
				break;
		}
	}while(op != 0);
	
	return 0;
}
