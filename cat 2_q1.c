#include <stdio.h>

int main() {
    // Define a 2D array with 2 rows and 2 columns
    int scores[2][2] = {
        {65, 92},
        {84, 72}
    };

    // Print elements of the array using a nested for loop
    printf("Elements of the array are:\n");
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            printf("%d ", scores[i][j]);
        }
        printf("\n");
    }

    return 0;
}