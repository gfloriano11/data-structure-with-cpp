#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <string.h>

#define MAX_STRINGS 5
#define MAX_TAM_STRING 20

int main(void){

//	char dados[MAX_STRINGS][MAX_TAM_STRING];
	
	/* forma 1
	dados[0] = "Jorge";
	dados[1] = "VH";
	dados[2] = "gaucho";
	dados[3] = "Johann";
	dados[4] = "Gus";
	
	*/
	// forma 2
	char dados[MAX_STRINGS][MAX_TAM_STRING] = {
		"Jorginho",
		"VH",
		"gaucho",
		"Johann Vacilao",
		"Gus"
	};
	
	
	char temp[MAX_TAM_STRING];
	system("cls");
	
	printf("Dados originais: \n");
	for(int i = 0; i < MAX_STRINGS; i++){
		printf("%s \n", dados[i]);
	}
	
	printf("\n");
	
	// bubble sort: 
	
	for(int i = 0; i < MAX_STRINGS; i++){
		for(int j = i+1; j < MAX_STRINGS; j++){
			if(strcmp(dados[i], dados[j]) > 0){
				strcpy(temp, dados[i]);
				strcpy(dados[i], dados[j]);
				strcpy(dados[j], temp);
			}
		}
	}
	
	printf("Dados ordenados pelo Bubble Sort: \n");
	for(int i = 0; i < MAX_STRINGS; i++){
		printf("%s \n", dados[i]);
	}
	
	getch();

    return 0;
}