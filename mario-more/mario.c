#include <stdio.h>
#include <string.h>

int scan(char *x,int size, int *y){
        fgets(x, size, stdin);
        x[strcspn(x, "\n")] = '\0';
        return(sscanf(x, "%d", y));
}

int main() {
    int lines;
    char input[69];

    while (1){
        printf("Enter the number of lines in bricks(1-8):");

        if (scan(input, sizeof(input), &lines) != 1) {
            printf("Invalid input! Please enter a positive \"NUMBER\" between 1-8 not \"%s\"\n", input);
            continue;
        }

        if (lines<1||lines>8){
            printf("Invalid input. Please enter a positive number between 1-8. Enter Number again\n");
        }

        else{
            for (int i = 0; i < lines; i++) {
                for (int j = 0; j < lines - i - 1; j++) {
                    printf(" ");
                }
                for (int j = 0; j <= i; j++) {
                    printf("#");
                }
                printf("  ");
                for (int j = 0; j <= i; j++) {
                    printf("#");
                }
                
                printf("\n");
            }
            break;
        }
    }
    return 0;
}