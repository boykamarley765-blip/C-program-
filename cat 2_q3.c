#include <stdio.h>

void writeInputFile() {
    FILE *fp;
    int i, num;
    fp = fopen("input.txt", "w");
    if (fp == NULL) {
        printf("Error opening input.txt\n");
        return;
    }

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }
    fclose(fp);
}

void processNumbers() {
    FILE *fin, *fout;
    int num, sum = 0, count = 0;
    float avg;

    fin = fopen("input.txt", "r");
    fout = fopen("output.txt", "w");

    if (fin == NULL || fout == NULL) {
        printf("Error opening file.\n");
        return;
    }

    while (fscanf(fin, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    avg = (float)sum / count;
    fprintf(fout, "Sum = %d\nAverage = %.2f\n", sum, avg);

    fclose(fin);
    fclose(fout);
}

void displayFiles() {
    FILE *fp;
    char ch;

    printf("\nContents of input.txt:\n");
    fp = fopen("input.txt", "r");
    if (fp == NULL) {
        printf("Error reading input.txt\n");
        return;
    }
    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);
    fclose(fp);

    printf("\nContents of output.txt:\n");
    fp = fopen("output.txt", "r");
    if (fp == NULL) {
        printf("Error reading output.txt\n");
        return;
    }
    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);
    fclose(fp);
}

int main() {
    writeInputFile();
    processNumbers();
    displayFiles();
    return 0;
}