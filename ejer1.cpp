//ejer1
#include<iostream>
#include<string>
using namespace std;

struct Vehiculo{
	string marca;
	string modelo;
	int anio;
};

void registroVehiculo(Vehiculo &registro){
	cout << "Ingrese la marca del vehiculo: ";
	getline(cin, registro.marca);
	cout << "Ingrese el modelo del vehiculo: ";
	getline(cin, registro.modelo);
	cout << "Ingrese el anio de lanzamiento del vehiculo: ";
	cin>>registro.anio;	
	cin.ignore();
}
 
Vehiculo vehiculoMasReciente(Vehiculo registro[], const int n){
	Vehiculo masReciente = registro[0];
	for(int i=1;i<n;i++){
		if(registro[i].anio>masReciente.anio){
			masReciente=registro[i];
		}
	}
	return masReciente;	
}

void mostrarVehiculo(const Vehiculo &registro){
	cout << "Marca: "<<registro.marca<<"|Modelo: "<<registro.modelo<<"|Anio: "<<registro.anio<<endl;
}

int main(){
	const int MAX=5;
	Vehiculo registrado[MAX];

	cout << "\n--- INGRESO DE VEHICULOS ---\n";
	for(int i=0;i<MAX;i++){
		cout << "Vehiculo "<<i+1<<endl;
		registroVehiculo(registrado[i]);
	}
	
	Vehiculo masNuevo = vehiculoMasReciente(registrado, MAX);
	cout << "\n--- Modelo de vehiculo mas reciente ---\n";
	mostrarVehiculo(masNuevo);
	
	return 0;
}
