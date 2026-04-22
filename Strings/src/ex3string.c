//Implemente uma função eh_palindromo que recebe uma string e
//verifica se ela é um palíndromo (pode ser lida da mesma forma de trás para diante - ex: "sopapos". 
//A função retorna 1 se a string é um palíndromo, 0 se não for.

#include <stdio.h>;

int eh_palindromo(char* str);

int eh_palindromo(char* str){

    char* inicio = str;
    char* fim = str;
    while(*fim != '\0'){
    fim++;
    }
    fim--;

    while(inicio < fim){
    if(*inicio != *fim) return 0;
        inicio++;
        fim--;
    }
    return 1;
    }
int main(){
    char str[] = "SOPAPOS";
  if (eh_palindromo(str))
    printf("%s é um palíndromo\n", str);
  else
    printf("%s não é palíndromo...\n", str);
}