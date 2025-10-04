#include <iostream>
#include <string>

using namespace std;

struct ELEMENTO{
	string nome;
	ELEMENTO *proximo;
};

main(){
	ELEMENTO *inicio, *fim, *auxiliar;
	inicio = NULL;
	fim = NULL;
	auxiliar = NULL;
	
	int op;
	string nome;
	
	while(true){
		system("cls");
		cout << "---=== Fila ===---" << endl;
		cout << "1 - Adicionar elemento" << endl;
		cout << "2 - Apagar elemento" << endl;
		cout << "3 - Mostrar fila" << endl;
		cout << "0 - Sair" << endl;
		cout << "Opcao desejada" << endl;
		cin >> op;
		
		if(op == 0) break;
		if(op == 1){
			cout << endl << "--== Adicionar ==--" << endl;
			cout << "Informe o nome : "; 
			cin >> nome;
			
			auxiliar = new ELEMENTO();
			auxiliar->nome = nome;
			auxiliar->proximo = NULL;
			
			if(inicio == NULL){
				inicio = auxiliar;
				fim = auxiliar;
			} else {
				fim->proximo = auxiliar;
				fim = auxiliar;
			}
		}
		
		if(op == 2){
			auxiliar = inicio;
			inicio = inicio->proximo;
			delete auxiliar;
		}
		
		if(op == 3){
			cout << endl << "--== Listagem da fila ==--" << endl;
			auxiliar = inicio;
			while(auxiliar != NULL){
				cout << auxiliar->nome << " -> ";
				auxiliar = auxiliar->proximo;
			}
			
			cout << endl;
			system("pause");
		}
		
		
	}
}
	