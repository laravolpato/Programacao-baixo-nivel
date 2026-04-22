#include <stdio.h>

void imprimeNomes(char *str) {
    while (*str != '\0') {
        if (*str == ',') {
            printf("\n");  // quando achar vírgula, quebra linha
        } else {
            printf("%c", *str);  // imprime o caractere
        }
        str++;  // avança para o próximo caractere
    }
    printf("\n"); // quebra final
}

int main() {
    char nomes[] = "Ana,Bruno,Carlos,Daniela";

    imprimeNomes(nomes);

    return 0;
}