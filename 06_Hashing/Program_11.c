#include <stdio.h>

#define SIZE 10

int hashTable[SIZE];

void insert(int key) {
    int index = key % SIZE;
    int i;

    for (i = 0; i < SIZE; i++) {
        int pos = (index + i) % SIZE;

        if (hashTable[pos] == -1) {
            hashTable[pos] = key;
            printf("Inserted: %d\n", key);
            return;
        }
    }

    printf("Hash Table is Full\n");
}

void display() {
    int i;

    printf("\nHash Table:\n");

    for (i = 0; i < SIZE; i++) {
        if (hashTable[i] == -1)
            printf("%d : Empty\n", i);
        else
            printf("%d : %d\n", i, hashTable[i]);
    }
}

int main() {
    int i, n, key;

    for (i = 0; i < SIZE; i++)
        hashTable[i] = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter key: ");
        scanf("%d", &key);
        insert(key);
    }

    display();

    return 0;
}
