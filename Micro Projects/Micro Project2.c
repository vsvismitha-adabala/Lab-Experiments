#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100
#define FNAME "students.dat"

struct student {
    int roll;
    char name[30];
    float marks;
};

struct student s[MAX];
int n = 0;

void readLine(char str[], int size) {
    if (fgets(str, size, stdin) == NULL)
        exit(0);
    if (strchr(str, '\n') == NULL) {
        int c;
        while ((c = getchar()) != '\n' && c != EOF)
            ;
    }
    str[strcspn(str, "\n")] = '\0';
}

int readInt(const char msg[]) {
    char buf[30];
    int x;
    while (1) {
        printf("%s", msg);
        readLine(buf, sizeof(buf));
        if (sscanf(buf, "%d", &x) == 1)
            return x;
        printf("Enter a valid number.\n");
    }
}

float readMarks(void) {
    char buf[30];
    float x;
    while (1) {
        printf("Enter marks (0-100): ");
        readLine(buf, sizeof(buf));
        if (sscanf(buf, "%f", &x) == 1 && x >= 0 && x <= 100)
            return x;
        printf("Invalid marks. Try again.\n");
    }
}

void saveToFile() {
    FILE *fp = fopen(FNAME, "wb");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }
    fwrite(&n, sizeof(int), 1, fp);
    fwrite(s, sizeof(struct student), n, fp);
    fclose(fp);
}

void loadFromFile() {
    FILE *fp = fopen(FNAME, "rb");
    if (fp == NULL)
        return;
    fread(&n, sizeof(int), 1, fp);
    fread(s, sizeof(struct student), n, fp);
    fclose(fp);
}

void addStudent() {
    if (n >= MAX) {
        printf("Record limit reached.\n");
        return;
    }
    s[n].roll = readInt("Enter Roll Number: ");
    printf("Enter Name: ");
    readLine(s[n].name, sizeof(s[n].name));
    s[n].marks = readMarks();
    n++;
    saveToFile();
    printf("Student added successfully.\n");
}

void displayStudents() {
    if (n == 0) {
        printf("No records found.\n");
        return;
    }
    printf("\nRoll\tName\t\t\tMarks\n");
    printf("----------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t%-20s\t%.2f\n", s[i].roll, s[i].name, s[i].marks);
    }
}

void searchStudent() {
    int r = readInt("Enter Roll Number to search: ");
    for (int i = 0; i < n; i++) {
        if (s[i].roll == r) {
            printf("Record Found -> Roll: %d | Name: %s | Marks: %.2f\n", s[i].roll, s[i].name, s[i].marks);
            return;
        }
    }
    printf("Student not found.\n");
}

void updateStudent() {
    int r = readInt("Enter Roll Number to update: ");
    for (int i = 0; i < n; i++) {
        if (s[i].roll == r) {
            printf("Enter new Name: ");
            readLine(s[i].name, sizeof(s[i].name));
            s[i].marks = readMarks();
            saveToFile();
            printf("Record updated.\n");
            return;
        }
    }
    printf("Student not found.\n");
}

int main() {
    int choice;
    loadFromFile();
    while (1) {
        printf("\n1. Add Student\n2. Display All\n3. Search\n4. Update\n5. Exit\n");
        choice = readInt("Enter choice: ");
        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: updateStudent(); break;
            case 5: return 0;
            default: printf("Invalid choice.\n");
        }
    }
}
