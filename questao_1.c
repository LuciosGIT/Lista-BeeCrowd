#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char digito;
    char *numero;
    char *resultado;

    numero = (char *) malloc(105 * sizeof(char));
    resultado = (char *) malloc(105 * sizeof(char));

    if (numero == NULL || resultado == NULL) {
        printf("Erro.\n");
        return 1;
    }

    printf("Digite os casos de teste ex: 5 5000000\n");
    printf("Para encerrar, digite '0 0'.\n");

    while (1) {
        printf("Entrada: ");
        scanf(" %c %s", &digito, numero);

        if (digito == '0' && numero[0] == '0')
            break;

        int j = 0;
        for (int i = 0; numero[i] != '\0'; i++) {
            if (numero[i] != digito) {
                resultado[j++] = numero[i];
            }
        }
        resultado[j] = '\0';

        int inicio = 0;
        while (resultado[inicio] == '0') {
            inicio++;
        }

        if (inicio == j)
            printf("Saída: 0\n");
        else
            printf("Saída: %s\n", resultado + inicio);
    }

    free(numero);
    free(resultado);

    return 0;
}
