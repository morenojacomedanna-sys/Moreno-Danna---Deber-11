//ejer3
#include<iostream>
using namespace std;

void tablerodeJuegoLLeno(char tablero[][6], const int FILAS, const int COLUMNAS){
	for(int i=0;i<FILAS;i++){
		for(int j=0;j<COLUMNAS;j++){
			tablero[i][j]='~';
		}
	}
}

void hacerBarco(char tablero[][6], const int FILAS, const int COLUMNAS){
	int fila, colInicio;
	fila = rand()%FILAS;
	colInicio=rand()%(COLUMNAS-2);
	for(int k=0;k<3;k++){
		tablero[fila][colInicio+k]='B';
	}
}

void pedirImpacto(int &fila, int &col, const int FILAS, const int COLUMNAS){
	cout << "Ingrese fila (0 a 5): ";
	cin >> fila;
	while(fila < 0 || fila >= FILAS){
		cout << "Valor incorrecto. Ingrese fila (0 a 5): ";
		cin >> fila;
	}
	cout << "Ingrese columna (0 a 5): ";
	cin >> col;
	while(col < 0 || col >= COLUMNAS){
		cout << "Valor incorrecto. Ingrese columna (0 a 5): ";
		cin >> col;
	}
}

bool verificarImpacto(char tablero[][6], int fila, int &col){
	if(tablero[fila][col]=='B'){
		return true;
	}else{
		return false;
	}
}

int main(){
	const int FILAS = 6; 
	const int COLUMNAS = 6;
	char tablero[FILAS][COLUMNAS];
	int filaImpacto, colImpacto;
	
	tablerodeJuegoLLeno(tablero, FILAS, COLUMNAS);
	hacerBarco(tablero, FILAS, COLUMNAS);
	pedirImpacto(filaImpacto, colImpacto, FILAS, COLUMNAS);
	
	if(verificarImpacto(tablero, filaImpacto, colImpacto)){
		cout << "Ha sido TOCADO el barco";
	}else{
		cout << "Se ha tocado AGUA";
	}
	
	return 0;
}
