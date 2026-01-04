#include<iostream>
#include<string>
using namespace std;

size_t cantidadPalabras(string f){
	size_t numPalabras = 0;
	bool enPalabra = false;
	
	for(char c:f){
		if(c != ' ' && !enPalabra){
			numPalabras++;
			enPalabra = true;
		}
		else if(c == ' '){
			enPalabra = false;
		}
	}
	return numPalabras;
}

int main(){
	string frase;
	cout << "Ingrese una frase: ";
	getline(cin, frase);
	cout << "Cantidad de palabras: "<<cantidadPalabras(frase)<<endl;
	
	return 0;
}
