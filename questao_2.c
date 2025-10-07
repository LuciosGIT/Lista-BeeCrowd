#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char str1[55], str2[55];
    int **mat;
    int tam1, tam2;
    int i, j, maior;

    while (1) {

        printf("Digite a primeira string ou 0 para sair: ");

        if (fgets(str1, sizeof(str1), stdin) == NULL) {
            break; 
        }

        printf("Digite a segunda string: ");
        if (fgets(str2, sizeof(str2), stdin) == NULL) {
            break;
        }

   
        str1[strcspn(str1, "\n")] = '\0';
        str2[strcspn(str2, "\n")] = '\0';

        tam1 = strlen(str1);
        tam2 = strlen(str2);

        
        mat = (int **) malloc((tam1 + 1) * sizeof(int *));
        for (i = 0; i <= tam1; i++) {
            mat[i] = (int *) malloc((tam2 + 1) * sizeof(int));
        }

      
        for (i = 0; i <= tam1; i++) {
            for (j = 0; j <= tam2; j++) {
                mat[i][j] = 0;
            }
        }

        maior = 0;

        
        for (i = 1; i <= tam1; i++) {
            for (j = 1; j <= tam2; j++) {
                if (str1[i - 1] == str2[j - 1]) {
                    mat[i][j] = mat[i - 1][j - 1] + 1;
                    if (mat[i][j] > maior) {
                        maior = mat[i][j];
                    }
                } else {
                    mat[i][j] = 0;
                }
            }
        }

        printf("%d\n", maior);

        
        for (i = 0; i <= tam1; i++) {
            free(mat[i]);
        }
        free(mat);
    }

    printf("Encerrado.\n");
    return 0;
}
