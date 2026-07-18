//aula sobre variaveis
#include <stdio.h>

int main(){ //a chave delimita um bloco de código (inicio do bloco)
	setbuf(stdout, NULL);
	//declarando variaveis
	int idade; //inteiro

	//declarando e inicializando variaveis
	//int idade = 0;

    //Funçao para escrever algo na saída padrao (console)
	printf("Qual é a sua idade?\nR: ");//o ponto e virgula finaliza um comando

	//receber dados
	scanf("%d", &idade);

	//Saída
	printf("Sua idade é %d", idade);
	return 0;
} //fim do bloco
