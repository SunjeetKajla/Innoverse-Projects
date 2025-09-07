#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int lines;
    char input[69];

    while (1){

        printf("Enter the number of lines in bricks:");

        fgets(input, sizeof(input), stdin);

        input[strcspn(input, "\n")] = '\0';

        if (strlen(input) == 0) {
            printf("Invalid input! Input cannot be empty.\n");
            continue;
        }

        if (sscanf(input, "%d", &lines) != 1) {
            printf("Invalid input! Please enter a positive \"NUMBER\"\n");
            continue;
        }

        if (lines<1){
            printf("Invalid input. Please enter a positive number. Enter Number again\n");
        }

        else{
            for (int i = 0; i < lines; i++) {
                for (int j = 0; j < lines - i - 1; j++) {
                    printf(" ");
                }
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