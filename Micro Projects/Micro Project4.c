#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct contact {
    char name[30];
    char phone[15];
};

struct contact *book = NULL;
int count = 0;

void readLine(const char msg[], char str[], int size) {
    printf("%s", msg);
    if (fgets(str, size, stdin) == NULL) {
        free(book);
        exit(0);
    }
    if (strchr(str, '\n') == NULL) {
        int c;
        while ((c = getchar()) != '\n' && c != EOF)
            ;
    }
    str[strcspn(str, "\n")] = '\0';
}

int find(const char name[]) {
    int i;
    for (i = 0; i < count; i++) {
        if (strcmp(book[i].name, name) == 0)
            return i;
    }
    return -1;
}

void addContact() {
    struct contact *temp = realloc(book, (count + 1) * sizeof(struct contact));
    if (temp == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }
    book = temp;
    readLine("Enter Name: ", book[count].name, sizeof(book[count].name));
    readLine("Enter Phone: ", book[count].phone, sizeof(book[count].phone));
    count++;
    printf("Contact added.\n");
}

void searchContact() {
    char name[30];
    readLine("Enter Name to search: ", name, sizeof(name));
    int idx = find(name);
    if (idx != -1)
        printf("Found -> Name: %s | Phone: %s\n", book[idx].name, book[idx].phone);
    else
        printf("Contact not found.\n");
}

void deleteContact() {
    char name[30];
    readLine("Enter Name to delete: ", name, sizeof(name));
    int idx = find(name);
    if (idx == -1) {
        printf("Contact not found.\n");
        return;
    }
    for (int i = idx; i < count - 1; i++) {
        book[i] = book[i + 1];
    }
    count--;
    if (count == 0) {
        free(book);
        book = NULL;
    } else {
        struct contact *temp = realloc(book, count * sizeof(struct contact));
        if (temp != NULL)
            book = temp;
    }
    printf("Contact deleted.\n");
}

void displayContacts() {
    if (count == 0) {
        printf("Contact book is empty.\n");
        return;
    }
    printf("\nName\t\t\tPhone\n");
    printf("----------------------------------\n");
    for (int i = 0; i < count; i++) {
        printf("%-20s\t%s\n", book[i].name, book[i].phone);
    }
}

int main() {
    char buf[10];
    int choice;

    while (1) {
        printf("\n1. Add Contact\n2. Search Contact\n3. Delete Contact\n4. Display Contacts\n5. Exit\n");
        readLine("Enter choice: ", buf, sizeof(buf));
        if (sscanf(buf, "%d", &choice) != 1) {
            printf("Invalid choice.\n");
            continue;
        }

        switch (choice) {
            case 1: addContact(); break;
            case 2: searchContact(); break;
            case 3: deleteContact(); break;
            case 4: displayContacts(); break;
            case 5:
                free(book);
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
}
