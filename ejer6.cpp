#include<iostream>
#include<string>
using namespace std;

void clasificacionComponentes(string EM){
	cout << "\nNumeros: ";
	for(char c:EM){
		if(c>='0' && c<='9'){
			cout <<c<< " ";
		}
	}
	cout << "\nOperadores: ";
	for(char c:EM){
		if(c=='*'||c=='-'||c=='/'||c=='+'){
			cout <<c<< " ";
		}
	}
	cout << "\nOtros: ";
	for(char c:EM){
		if(c=='(' || c==')'){
			cout <<c<< " ";
		}
	}
}

int main(){
	string expresionMatematica;
	cout << "Ingrese una expresion matematica: ";
	getline(cin, expresionMatematica);
	clasificacionComponentes(expresionMatematica);
	
	return 0;
}
