#include <stdio.h>

int main(void) {
    int roll, marks, i;
    char name[50];
    char data[200];
    FILE *fp;

    fp = fopen("class_records.txt", "w");
    if (fp == NULL) {
        printf("Unable to open file.\n");
        return 1;
    }

    for (i = 1; i <= 3; i++) {
        printf("\nEnter details of Student %d\n", i);

        printf("Enter Roll Number: ");
        scanf("%d", &roll);
        getchar();

        printf("Enter Name: ");
        fgets(name, sizeof(name), stdin);

        printf("Enter Marks: ");
        scanf("%d", &marks);

        fprintf(fp, "Roll Number: %d\n", roll);
        fprintf(fp, "Name: %s", name);
        fprintf(fp, "Marks: %d\n\n", marks);
    }

    fclose(fp);

    fp = fopen("class_records.txt", "r");
    if (fp == NULL) {
        printf("Unable to read file.\n");
        return 1;
    }

    printf("\n--- Student Records ---\n");
    while (fgets(data, sizeof(data), fp) != NULL) {
        printf("%s", data);
    }

    fclose(fp);
    return 0;
}
