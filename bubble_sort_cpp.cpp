#include <iostream>
#include <string>
#include <vector>
#include <conio.h>

using namespace std;

int main(){
	
	vector<string> dados;
	dados.push_back("Jorginho");
	dados.push_back("VH");
	dados.push_back("Gaucho");
	dados.push_back("Johann");
	dados.push_back("Gus");
	dados.push_back("Viniccius13");
	
	int x, y;
	string temp;
	
	system("cls");
	
	cout << "Dados originais:" << endl;
	for(x = 0; x < dados.size(); x++){
		cout << dados[x] << endl;
	}
	
	cout << endl;
	
	for(x = 0; x < dados.size(); x++){
		for(y = x+1; y < dados.size(); y++){
			if(dados[x] > dados[y]){
				temp = dados[x];
				dados[x] = dados[y];
				dados[y] = temp;
			}
		} 
	}
	
	cout << "Dados organizados:" << endl;
	for(x = 0; x < dados.size(); x++){
		cout << dados[x] << endl;
	}
	
	getch();
	
	return 0;
}