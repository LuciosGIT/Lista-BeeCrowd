#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int T, N;
    int i, j;

    
    scanf("%d", &T);
    getchar(); 

    for (int caso = 0; caso < T; caso++) {

     
        scanf("%d", &N);
        getchar();

        
        char **nomes = (char **) malloc(N * sizeof(char *));
        for (i = 0; i < N; i++) {
            nomes[i] = (char *) malloc(55 * sizeof(char));
        }

   
        for (i = 0; i < N; i++) {
            scanf("%s", nomes[i]);
        }

       
        char **presencas = (char **) malloc(N * sizeof(char *));
        for (i = 0; i < N; i++) {
            presencas[i] = (char *) malloc(105 * sizeof(char));
        }

 
        for (i = 0; i < N; i++) {
            scanf("%s", presencas[i]);
        }

        int primeiroNome = 1; 

        for (i = 0; i < N; i++) {
            int totalAulas = 0;
            int aulasPresentes = 0;

            for (j = 0; j < strlen(presencas[i]); j++) {
                if (presencas[i][j] == 'P' || presencas[i][j] == 'A') {
                    totalAulas++;
                }
                if (presencas[i][j] == 'P') {
                    aulasPresentes++;
                }
            }

            double frequencia = 0.0;
            if (totalAulas > 0) {
                frequencia = (aulasPresentes * 100.0) / totalAulas;
            }

            
            if (frequencia < 75.0) {
                if (!primeiroNome) {
                    printf(" ");
                }
                printf("%s", nomes[i]);
                primeiroNome = 0;
            }
        }

        printf("\n");

       
        for (i = 0; i < N; i++) {
            free(nomes[i]);
            free(presencas[i]);
        }
        free(nomes);
        free(presencas);
    }

    return 0;
}
