#include <iostream>

using namespace std;

void inverterString(char str[], int inicio, int fim){
	if(inicio >= fim) return;
	
	swap(str[inicio], str[fim]);
	
	inverterString(str, inicio+1, fim-1);

}

int main(){
	char str[100];
	cout << "Digite uma string: ";
	cin >> str;
	
	inverterString(str, 0, strlen(str)-1);
	
	cout << "String invertida: " << str << endl;
	system("pause");
}