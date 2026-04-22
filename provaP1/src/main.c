#include <stdio.h>
#define MAX 100

void subVets(int* vetOrig, int* vetInis, int* vetTams, int* total);

void subVets(int* vetOrig, int* vetInis, int* vetTams, int* total) {
    int i = 1;              // começa após o tamanho total
    int count = 0;
    int tamanhoTotal = vetOrig[0];

    while (i < tamanhoTotal) {
        int tam = vetOrig[i];

        vetInis[count] = i + 1;
        vetTams[count] = tam;

        i += tam + 1;
        count++;
    }

    *total = count;
}

int main() {
    int vetorOriginal[] = { 11, 2, 0, 1, 6, 1, 0, 0, 1, 1, 1 };
    int vetInicios[MAX], vetTamanhos[MAX];
    int totalSubVets;

    subVets(vetorOriginal, vetInicios, vetTamanhos, &totalSubVets);

    // Exibir subvetores
    for (int i = 0; i < totalSubVets; i++) {
        printf("Subvetor %d: ", i);

        for (int j = 0; j < vetTamanhos[i]; j++) {
            printf("%d ", vetorOriginal[vetInicios[i] + j]);
        }

        printf("\n");
    }

    return 0;
}