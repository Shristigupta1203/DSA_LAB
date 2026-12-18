#include <stdio.h>
#define SIZE 7
#define DELETED -2

int main() {
    int table[SIZE] = {700, 50, 85, 92, 73, 101, 76};
    int i, index, count = 0, key = 92;
    
    // Delete 85
    table[2] = DELETED;

    // Search for 92
    index = key % SIZE;

    while(count < SIZE) {
        count++;

        if(table[index] == key) {
            printf("92: Found (%d slots)\n", count);
            break;
        }

        index = (index + 1) % SIZE;
    }

    // Insert 99 using DELETED slot
    key = 99;
    index = key % SIZE;

    for(i = 0; i < SIZE; i++) {
        if(table[index] == DELETED || table[index] == -1) {
            table[index] = key;
            printf("99 placed at index %d\n", index);
            break;
        }

        index = (index + 1) % SIZE;
    }

    return 0;
}
