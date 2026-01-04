#include<iostream>
#include<string>
#include<vector>
using namespace std;

struct Jugador {
    int id;
    string nombre;
    string posicion; // Ej: "Portero", "Defensa", etc.
    int edad;
};

struct Equipo {
    int id;
    string nombre;
    string entrenador;
    vector<Jugador> jugadores; // anidado
};

void registrarEquipo(vector<Equipo>& equipos){
	Equipo nuevo;
	cout << "Ingrese el id del equipo: ";cin>>nuevo.id;
	cin.ignore();
	cout << "Ingrese el nombre del equipo: ";getline(cin, nuevo.nombre);
	cout << "Ingrese el entrenador del equipo: ";getline(cin, nuevo.entrenador);
	equipos.push_back(nuevo);
	cout << "Se ha agregado el equipo CORRECTAMENTE.\n";
	
}

void agregarJugador(vector<Equipo>& equipos){
	bool encontrado = false;
	if(equipos.empty()){
		cout << "Aun NO se han registrado equipos.\n";
	}else{
		int idEquipo;
		cout << "Ingrese el ID del equipo: "; cin >> idEquipo;
		for(int i=0; i<equipos.size(); i++){
		    if(equipos[i].id==idEquipo){
				cout << "\nEQUIPO ENCONTRADO\n";
				cout << "Nombre: "<<equipos[i].nombre<<endl;
				Jugador nuevo;
				cout << "Ingrese el id del jugador: "; cin>>nuevo.id;
				cin.ignore();
				cout << "Ingrese el nombre del jugador: "; getline(cin, nuevo.nombre);
				cout << "Ingrese la posicion del jugador: "; getline(cin, nuevo.posicion);
				cout << "Ingrese la edad del jugador: "; cin>>nuevo.edad;
				equipos[i].jugadores.push_back(nuevo);
				cout << "Se ha agregado el jugador CORRECTAMENTE.\n";
				encontrado = true;
				break;
	        }
	    }
	    if(!encontrado){
			cout << "No se ha encontrado un equipo con ese ID.\n";	
		} 	
	}
}

void listarEquipos(const vector<Equipo>& equipos){
	if(equipos.empty()){
		cout << "Aun NO se han registrado equipos.\n";
	}else{
		cout << "\nLISTA DE EQUIPOS Y JUGADORES\n";
		for(int i=0; i<equipos.size(); i++){
			cout << "\n--Equipo--\n"<<endl;
			cout << "ID: "<<equipos[i].id<<endl;
			cout << "Nombre: "<<equipos[i].nombre<<endl;
			cout << "Entrenador: "<<equipos[i].entrenador<<endl;
			cout << "\n--Jugadores--\n";
			if(equipos[i].jugadores.empty()){
				cout << "Aun NO se han registrado jugadores.\n";
			}else{
				for(int j=0;j<equipos[i].jugadores.size();j++){
				    cout << "ID: "<<equipos[i].jugadores[j].id<<endl;
					cout << "Nombre: "<<equipos[i].jugadores[j].nombre<<endl;
					cout << "Posicion: "<<equipos[i].jugadores[j].posicion<<endl;
					cout << "Edad: "<<equipos[i].jugadores[j].edad<<endl;
				}
			}    
	    }	
	}
}

void buscarEquipo(vector<Equipo>& equipos){
	bool encontrado = false;
	if(equipos.empty()){
		cout << "Aun NO se han registrado equipos.\n";
	}else{
		int idEquipo;
		cout << "Ingrese el ID del equipo a buscar: "; cin >> idEquipo;
		for(Equipo& e:equipos){
	        if(e.id==idEquipo){
				cout << "\nEQUIPO ENCONTRADO\n";
				cout << "Nombre: "<<e.nombre<<endl;
				cout << "Entrenador: "<<e.entrenador<<endl;

			if(e.jugadores.empty()){
				cout << "Aun NO se han registrado jugadores.\n";
			}else{
				cout << "--Jugadores--\n";
				for(Jugador j:e.jugadores){
					cout << "ID: "<<j.id<<endl;
					cout << "Nombre: "<<j.nombre<<endl;
					cout << "Posicion: "<<j.posicion<<endl;
					cout << "Edad: "<<j.edad<<endl;
				}
			} 
			encontrado = true;
			break;
	        }
		}
	    if(!encontrado){
			cout << "No se ha encontrado equipo con ese ID.\n";	
		} 	
	}
}

void eliminarJugador(vector<Equipo>& equipos){
	if(equipos.empty()){
		cout << "Aun NO se han registrado equiposs.\n";
	}else{
		int idEquipo, idJugador;
		cout << "Ingrese el ID del equipo a eliminar: "; cin >> idEquipo;
		cout << "Ingrese el ID del jugador a eliminar: "; cin >> idJugador;
		bool equipoEncontrado = false;
		bool jugadorEncontrado = false;
		for(int i = 0; i < equipos.size(); i++){
			if(equipos[i].id == idEquipo){
				equipoEncontrado = true;
				for(int j=0;j<equipos[i].jugadores.size();j++){
	        		if(equipos[i].jugadores[j].id==idJugador){
						cout << "Jugador a eliminar: "<<equipos[i].jugadores[j].nombre<<endl;
						equipos[i].jugadores.erase(equipos[i].jugadores.begin()+j);
						cout << "Jugador eliminado CORRECTAMENTE.\n";
						jugadorEncontrado = true;
						break;
	        		}
				}	
			}
	    }
	    if(!equipoEncontrado){
			cout << "No se ha encontrado equipo con ese ID.\n";	
		}else if(!jugadorEncontrado){
			cout << "El equipo existe, pero no el jugador.\n";
		}
	}	
}

void filtrarEquiposporEntrenador(const vector<Equipo>& equipos){
	bool encontrado = false;
	if(equipos.empty()){
		cout << "Aun NO se han registrado equipos.\n";
	}else{
		string entrenador;
		cout << "-- Filtrar equipos por entrenador --\n";
		cout << "Ingrese el entrenador: "; cin.ignore(); getline(cin, entrenador);
		cout << "\nEquipos dirigidos por "<<entrenador<<": \n"<<endl;
		for(const Equipo& e:equipos){
	        if(e.entrenador == entrenador){
	        	cout << "ID: "<<e.id<<endl;
				cout << "Nombre: "<<e.nombre<<endl;
			if(e.jugadores.empty()){
				cout << "Aun NO se han registrado jugadores.\n";
			}else{
				cout << "--Jugadores--\n";
				for(const Jugador& j:e.jugadores){
					cout << "ID: "<<j.id<<endl;
					cout << "Nombre: "<<j.nombre<<endl;
					cout << "Posicion: "<<j.posicion<<endl;
					cout << "Edad: "<<j.edad<<endl;
				}
			} 
			encontrado = true;
	        }
		}
	    if(!encontrado){
			cout << "No se ha encontrado equipos con ese entrenador.\n";	
		} 	
	}
}

void eliminarEquipo(vector<Equipo>& equipos){
	bool encontrado = false;
	if(equipos.empty()){
		cout << "Aun NO se han registrado equiposs.\n";
	}else{
		int id;
		cout << "Ingrese el ID del equipo a eliminar: "; cin >> id;
		for(int i = 0; i < equipos.size(); i++){
	        if(equipos[i].id==id){
	        	cout << "Equipo a eliminar: "<<equipos[i].nombre<<endl;
	        	equipos.erase(equipos.begin()+i);
	        	cout << "Equipo eliminado CORRECTAMENTE.\n";
	        	encontrado = true;
				break;
	        }
	    }
	    if(!encontrado){
			cout << "No se han econtrado equipos con ese ID.\n";	
		} 
	}	
}

void mostrarMenu(){
	cout << "\n---- MENU CRUD ----\n";
	cout << "1. Registrar equipo \n";
	cout << "2. Agregar jugador a un equipo \n";
	cout << "3. Listar equipos con jugadores \n";
	cout << "4. Buscar equipo \n";
	cout << "5. Eliminar jugador \n";
	cout << "6. filtrar equipos por entrenador \n";
	cout << "7. Eliminar equipo \n";
	cout << "0. Salir \n";
	cout << "Ingrese opcion \n";
}

int main(){
	vector<Equipo>equipos;

	int op;
	do{
		mostrarMenu();
		cin>>op;
		switch (op) {
			case 1:
				registrarEquipo(equipos);
				break;
			case 2:
				agregarJugador(equipos);
				break;
			case 3:
				listarEquipos(equipos);
				break;
			case 4:
				buscarEquipo(equipos);
				break;	
			case 5:
				eliminarJugador(equipos);
				break;
			case 6:
				filtrarEquiposporEntrenador(equipos);
				break;
			case 7:
				eliminarEquipo(equipos);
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
