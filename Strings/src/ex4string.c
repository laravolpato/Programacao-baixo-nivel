#include <stdio.h>;

int remove_espacos_extra(char* str);

int remove_espacos_extra(char* str) {
    if (str == NULL) return 0;  // Verificação básica para string nula
    
    int i = 0, j = 0;  // Índices para leitura (i) e escrita (j)
    
    // Aqui começa o loop para percorrer a string
    while (str[i] != '\0') {
        // Lógica para copiar apenas caracteres válidos e espaços únicos
        // ...
    }
    
    // Finalizar a string
    str[j] = '\0';
    return 0;  // Ou retorne algo se necessário
}