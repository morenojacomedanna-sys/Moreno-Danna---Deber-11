//ejer2
#include<iostream>
using namespace std;

void llenarTableta(double tableta[][6], const int FILAS, const int COLUMNAS){
	for(int i=0;i<FILAS;i++){
		for(int j=0;j<COLUMNAS;j++){
			cout << "\n--- trozo de chocolate ---\n";
			cout << "fila:"<<i+1<<"|Columna: "<<j+1<<endl;
			cout << "Ingrese el nivel de dulzura: ";
			cin >> tableta[i][j];
			while (tableta[i][j] < 1 || tableta[i][j] > 9){
				cout << "Valor invalido. Ingrese un numero entre 1 y 9: ";
				cin >> tableta[i][j];
			}
		}
	}
}

double promedioTableta(double tableta[][6], const int FILAS, const int COLUMNAS){
	double promedio, suma=0;
	for(int i=0;i<FILAS;i++){
		for(int j=0;j<COLUMNAS;j++){
			suma+=tableta[i][j];
		}
	}
	promedio = suma/(FILAS*COLUMNAS);
	return promedio;
}


void mostrarPromedioTableta(double p){
	cout << "\nEl nivel de dulzura promedio de la tableta es: ";
	cout << p;
}

int main(){
	const int FILAS = 4;
	const int COLUMNAS = 6;
	double tableta[FILAS][COLUMNAS];
	llenarTableta(tableta, FILAS, COLUMNAS);
	double p = promedioTableta(tableta, FILAS, COLUMNAS);
	mostrarPromedioTableta(p);
	
	return 0;
}
