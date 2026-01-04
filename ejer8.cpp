#include<iostream>
#include<string>
#include<vector>
#include<iomanip>
using namespace std;

struct Estudiante{
	int id;
	string nombre;
	string carrera;
	double promedio;
};

void registroEstudiante(vector<Estudiante>& estudiantes){
	Estudiante nuevo;
	cout << "--- NUEVO ESTUDIANTE ---\n";
	cout << "Ingrese el id del estudiante: ";cin>>nuevo.id;
	cin.ignore();
	cout << "Ingrese el nombre completo del estudiante: ";getline(cin, nuevo.nombre);
	cout << "Ingrese la carrera del estudiante: ";getline(cin, nuevo.carrera);
	cout << "Ingrese el promedio del estudiante: ";cin>>nuevo.promedio;
	estudiantes.push_back(nuevo);	
	cout << "Se ha agregado un nuevo estudiante CORRECTAMENTE.\n";
}

void listarEstudiantes(vector<Estudiante>& estudiantes){
	if(estudiantes.empty()){
		cout << "Aun NO se han registrado estudiantes.\n";
	}else{
		cout << setw(10) <<"ID "<< setw(20)<<"| Nombre "<< setw(20)<< "|Carrera "<< setw(10) << "| Promedio " <<endl;
		for(int i=0;i<estudiantes.size();i++){
			cout << setw(10) <<estudiantes[i].id<< setw(20)<<estudiantes[i].nombre<< setw(20)<<estudiantes[i].carrera<< setw(10) << estudiantes[i].promedio <<endl;
	    }
	}
}

void buscarEstudiante(vector<Estudiante>& estudiantes){
	bool encontrado = false;
	if(estudiantes.empty()){
		cout << "Aun NO se han registrado estudiantes.\n";
	}else{
		int id;
		cout << "Ingrese el ID a buscar: "; cin >> id;
		for(Estudiante& e:estudiantes){
	        if(e.id==id){
				cout << "\nESTUDIANTE ENCONTRADO\n";
				cout <<"Nombre: "<<e.nombre<<endl;
				cout <<"Carrera : "<<e.carrera<<endl;
				cout <<"Promedio: "<<e.promedio<<endl;
				encontrado = true;
				break;
	        }
	    }
	    if(!encontrado){
			cout << "No se ha encontrado estudiante con ese ID.\n";	
		} 	
	}
}	

void actualizarEstudiante(vector<Estudiante>& estudiantes){
	bool encontrado = false;
	if(estudiantes.empty()){
		cout << "Aun NO se han registrado estudiantes.\n";
	}else{
		int id; 
		cout << "Ingrese el ID del estudiante a actualizar: "; cin >> id;
		for(Estudiante& e:estudiantes){
	        if(e.id==id){
				cout << "\nDATOS ACTUALES\n";
				cout << "Nombre: "<< e.nombre<<endl;
				cout << "Carrera: "<< e.carrera<<endl;
				cout << "Promedio: "<< e.promedio<<endl;
	            cout<<"\nINGRESE NUEVOS DATOS\n";
	            cin.ignore();
	            cout<<"Ingrese el nuevo nombre: ";getline(cin, e.nombre);
	            cout<<"Ingrese la nueva carrera: ";getline(cin, e.carrera);
	            cout<<"Ingrese el nuevo promedio: ";cin>>e.promedio;
				cout<<"Se ha actulizado CORRECTAMENTE\n";   
				encontrado = true;
				break;
			}
	    }
	    if(!encontrado){
			cout << "No se ha encontrado estudiante con ese ID.\n";	
		} 
	}
}

void eliminarEstudiante(vector<Estudiante>& estudiantes){
	bool encontrado = false;
	if(estudiantes.empty()){
		cout << "Aun NO se han registrado estudiantes.\n";
	}else{
		int id;
		cout << "Ingrese el ID del estudiante a eliminar: "; cin >> id;
		for(int i = 0; i < estudiantes.size(); i++){
	        if(estudiantes[i].id==id){
	        	cout << "Estudiante a eliminar: "<<estudiantes[i].nombre<<endl;
	        	estudiantes.erase(estudiantes.begin()+i);
	        	cout << "Estudiante elimando CORRECTAMENTE.\n";
	        	encontrado = true;
				break;
	        }
	    }
	    if(!encontrado){
			cout << "No se ha encontrado estudiante con ese ID.\n";	
		} 
	}	
}

vector<Estudiante> conteoAprobados(vector<Estudiante>& estudiantes){
	vector<Estudiante> aprobados;
	for(int i=0;i<estudiantes.size();i++){
		if(estudiantes[i].promedio>=14){
			aprobados.push_back(estudiantes[i]);	
		}
	}
	return aprobados;
}

void mostrarAprobados(vector<Estudiante> aprobados){
	if(aprobados.empty()){
		cout << "Aun no se han registrado estudiantes.\n";	
	}else{
		cout << setw(5) <<"ID "<< setw(10)<<"| Nombre "<< setw(10)<< "|Carrera "<< setw(5) << "| Promedio " <<endl;
		for(int i=0;i<aprobados.size();i++){
			cout << setw(5) <<aprobados[i].id<< setw(10)<<aprobados[i].nombre<< setw(10)<<aprobados[i].carrera<< setw(5) << aprobados[i].promedio <<endl;
		}
	}
}

void mostrarMenu(){
	cout << "---- MENU CRUD ----\n";
	cout << "1. Registrar estudiante \n";
	cout << "2. Listar estudiantes \n";
	cout << "3. Buscar estudiante \n";
	cout << "4. Actualizar estudiante \n";
	cout << "5. Eliminar estudiante \n";
	cout << "6. Mostar estudiantes aprobados \n";
	cout << "0. Salir \n";
	cout << "Ingrese opcion \n";
}

int main(){
	vector<Estudiante>Estudiantes;
	vector<Estudiante>Aprobados;
	int op;
	do{
		mostrarMenu();
		cin>>op;
		switch (op) {
			case 1:
				registroEstudiante(Estudiantes);
				break;
			case 2:
				listarEstudiantes(Estudiantes);
				break;
			case 3:
				buscarEstudiante(Estudiantes);
				break;	
			case 4:
				actualizarEstudiante(Estudiantes);
				break;
			case 5:
				eliminarEstudiante(Estudiantes);
				break;
			case 6:
				Aprobados = conteoAprobados(Estudiantes);
				mostrarAprobados(Aprobados);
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
