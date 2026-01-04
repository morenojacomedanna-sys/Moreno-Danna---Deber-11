//ejer4
#include<iostream>
#include<string>
#include<vector>
using namespace std;

struct PosionMagica{
	string nombre;
	vector<string>ingredientes;
	int tiempo;
	string efectoMagico;
};

void ingresoPociones(PosionMagica pociones[]){
	pociones[0].nombre = "Posicion de belleza eterna";
	pociones[0].ingredientes = {"pelo de unicornio", "lagrimas de hada, espuma de mar"};
	pociones[0].tiempo = 20;
	pociones[0].efectoMagico = "Concede la belleza eterna a quien lo tome.";
	pociones[1].nombre = "Elixir de la honestidad";
	pociones[1].ingredientes = {"sal de apolo", "ojo de pistis", "corazon de girasol"};
	pociones[1].tiempo = 60;
	pociones[1].efectoMagico = "Concede la belleza eterna a quien lo tome.";
	pociones[2].nombre = "Brebaje de lealtad";
	pociones[2].ingredientes = {"ojo de pistis", "Verruga Abisal", "Polvo de blace"};
	pociones[2].tiempo = 40;
	pociones[2].efectoMagico = "Concede la belleza eterna a quien lo tome.";	
}

void buscarIngrediente(PosionMagica pociones[], int n, string ingrediente){
	cout << "\nPociones que usan '"<<ingrediente<<"':\n";
	bool encontrado = false;
	
	for(int i=0;i<n;i++){
		for(int j=0;j<pociones[i].ingredientes.size();j++){
			if(pociones[i].ingredientes[j]==ingrediente){
				cout << "-"<<pociones[i].nombre<<endl;
				encontrado = true;
				break;
			}
		}
	}
	if(!encontrado){
		cout << "Ninguna pocion usa ese ingrediente.\n";
	}
}

int main(){
	const int MAX = 3;
	PosionMagica pociones[MAX];
	string ingredienteBuscado;
	ingresoPociones(pociones);
	
	cout << "Ingrese el ingrediente que desea buscar: ";
	getline(cin, ingredienteBuscado);
	
	buscarIngrediente(pociones, MAX, ingredienteBuscado);
	
	return 0;
}
