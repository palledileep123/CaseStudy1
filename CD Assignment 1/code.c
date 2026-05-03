#include <stdio.h>

int main() {
    int n;

    printf("Enter number of files: ");
    scanf("%d", &n);

    int tokens[n], lines[n];
    float density[n];
    int isTokenHeavy[n];

    char fileName[n][50]; // store file names

    float threshold;

    printf("Enter threshold for Token Density: ");
    scanf("%f", &threshold);

    for(int i = 0; i < n; i++) {
        printf("\n--- File %d ---\n", i + 1);

        printf("Enter file name: ");
        scanf("%s", fileName[i]);

        printf("Enter number of tokens: ");
        scanf("%d", &tokens[i]);

        printf("Enter number of lines: ");
        scanf("%d", &lines[i]);

        if(lines[i] == 0) {
            density[i] = 0;
        } else {
            density[i] = (float)tokens[i] / lines[i];
        }

        if(density[i] > threshold) {
            isTokenHeavy[i] = 1;
        } else {
            isTokenHeavy[i] = 0;
        }
    }

    printf("\n===== OUTPUT =====\n");

    for(int i = 0; i < n; i++) {
        printf("\nFile Name: %s\n", fileName[i]);
        printf("Tokens = %d\n", tokens[i]);
        printf("Lines = %d\n", lines[i]);
        printf("Token Density = %.2f\n", density[i]);

        if(isTokenHeavy[i] == 1)
            printf("Is_Token_Heavy = YES\n");
        else
            printf("Is_Token_Heavy = NO\n");
    }

    return 0;
}