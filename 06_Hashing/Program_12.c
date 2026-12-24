#include <stdio.h>

#define SIZE 10

int hashTable[SIZE];

void insert(int key) {
    int index = key % SIZE;
    int i, pos;

    for (i = 0; i < SIZE; i++) {
        pos = (index + i) % SIZE;

        if (hashTable[pos] == -1) {
            hashTable[pos] = key;
            return;
        }
    }

    printf("Hash Table is Full\n");
}

int search(int key) {
    int index = key % SIZE;
    int i, pos;

    for (i = 0; i < SIZE; i++) {
        pos = (index + i) % SIZE;

        if (hashTable[pos] == -1)
            return -1;

        if (hashTable[pos] == key)
            return pos;
    }

    return -1;
}

void deleteKey(int key) {
    int pos = search(key);

    if (pos == -1) {
        printf("Element Not Found\n");
    } else {
        hashTable[pos] = -2;
        printf("Element Deleted\n");
    }
}

void display() {
    int i;

    printf("\nHash Table:\n");

    for (i = 0; i < SIZE; i++) {
        if (hashTable[i] == -1 || hashTable[i] == -2)
            printf("%d : Empty\n", i);
        else
            printf("%d : %d\n", i, hashTable[i]);
    }
}

int main() {
    int i, n, key, choice;

    for (i = 0; i < SIZE; i++)
        hashTable[i] = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter key: ");
        scanf("%d", &key);
        insert(key);
    }

    do {
        printf("\n1. Search");
        printf("\n2. Delete");
        printf("\n3. Display");
        printf("\n4. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter key to search: ");
                scanf("%d", &key);

                if (search(key) != -1)
                    printf("Element Found\n");
                else
                    printf("Element Not Found\n");
                break;

            case 2:
                printf("Enter key to delete: ");
                scanf("%d", &key);
                deleteKey(key);
                break;

            case 3:
                display();
                break;

            case 4:
                break;

            default:
                printf("Invalid Choice\n");
        }
    } while (choice != 4);

    return 0;
}
