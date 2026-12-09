#include <stdio.h>
int main() {
    FILE *fp;
    fp = fopen("student.txt", "w");
    if (fp == NULL) {
        printf("File error!");
        return 1;
    }
    fprintf(fp, "Name: Meet\nSubject: Data Structure\nCode: BE03000081\n");
    fclose(fp);
    printf("Data written to file successfully.");
    return 0;
}
