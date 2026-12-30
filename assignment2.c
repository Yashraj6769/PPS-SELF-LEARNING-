#include <stdio.h>

int main(void) {
    int roll;
    char name[50];
    char data[100];
    FILE *fp;

    printf("Enter your Roll Number: ");
    scanf("%d", &roll);
    getchar();

    printf("Enter your Name: ");
    fgets(name, sizeof(name), stdin);

    fp = fopen("student.txt", "w");
    if (fp == NULL) {
        printf("Unable to open file.\n");
        return 1;
    }

    fprintf(fp, "Roll Number: %d\n", roll);
    fprintf(fp, "Name: %s", name);
    fclose(fp);

    fp = fopen("student.txt", "r");
    if (fp == NULL) {
        printf("Unable to read file.\n");
        return 1;
    }

    printf("\nReading data from file:\n");
    while (fgets(data, sizeof(data), fp) != NULL) {
        printf("%s", data);
    }

    fclose(fp);
    return 0;
}
