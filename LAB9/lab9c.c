#include <stdio.h>
#define SIZE 7

int main() {
    int table[SIZE] = {700, 50, 85, 92, 73, 101, 76};
    int key, index, count, found;

    int keys[] = {92, 99};

    for(int j = 0; j < 2; j++) {
        key = keys[j];
        index = key % SIZE;
        count = 0;
        found = 0;

        while(count < SIZE) {
            count++;

            if(table[index] == key) {
                found = 1;
                break;
            }

            index = (index + 1) % SIZE;
        }

        if(found)
            printf("%d: Found (%d slots)\n", key, count);
        else
            printf("%d: Not found (%d slots)\n", key, count);
    }

    return 0;
}
