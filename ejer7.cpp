#include<iostream>
#include<string>
using namespace std;

void arreglosMensajes(string chat[], const int n, string horas[], string usuarios[], string mensajes[]){
	for(int i=0;i<n;i++){
		string linea = chat[i];
		size_t pos1 = linea.find("//");
		size_t pos2 = linea.find("//", pos1+2);
		
		horas[i] = linea.substr(0, pos1);
		usuarios[i] = linea.substr(pos1+2,pos2-(pos1+2));
		mensajes[i] = linea.substr(pos2+2);
	}
	cout << "Horas: ";
	for(int i=0;i<n;i++){
		cout << horas[i]<< "\n";
	}
	cout << "Usuarios: ";
	for(int i=0;i<n;i++){
		cout << usuarios[i] << "\n";
	}
	cout << "Mensajes: ";
	for(int i=0;i<n;i++){
		cout << mensajes[i] << "\n";
	}
}


int conteoMensajes(string usuarios[], const int n, string nombre){
	int contador = 0;
	for(int i=0;i<n;i++){
		if(usuarios[i]==nombre){
			contador++;
		}
	}
	return contador;
}

int main(){
	const int n=6;
	string horas[n], usuarios[n], mensajes[n];
	
    string chat[] = {
   	    "08:15//Roberto//Hola perdida, ¿como estas?",
   	    "08:17//Belen//Bien, gracias. ¿Y tu?",
   	    "08:20//Roberto//Aqui pensandote. ¿Quieres salir al cine hoy?",
   	    "08:21//Belen//Tu novia, ¿si te da permiso?",
   	    "08:22//Roberto//Cual novia?. Es una amiga nomas",
   	    "08:23//Roberto//mejor tu pide permiso a tu novio?"
    };
    
    arreglosMensajes(chat, n, horas, usuarios, mensajes);    
    int contadorRoberto = conteoMensajes(usuarios, n, "Roberto");
    int contadorBelen = conteoMensajes(usuarios, n, "Belen");
    cout << "\nREPORTE DE MENSAJES\n";
	cout << "Roberto: " << contadorRoberto << endl;
	cout << "Belen: " << contadorBelen << endl;
	
	return 0;
}
