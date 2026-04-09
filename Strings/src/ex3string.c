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