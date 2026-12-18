#include <stdio.h>
#define SIZE 7

int main() {
    int table[SIZE];
    int keys[7] = {50, 700, 76, 85, 92, 73, 101};
    int i, index, probes, total = 0;

    for(i = 0; i < SIZE; i++)
        table[i] = -1;

    printf("Probes: ");

    for(i = 0; i < SIZE; i++) {
        index = keys[i] % SIZE;
        probes = 1;

        while(table[index] != -1) {
            index = (index + 1) % SIZE;
            probes++;
        }

        table[index] = keys[i];
        printf("%d ", probes);
        total += probes;
    }

    printf("\nTotal probes: %d\n", total);

    printf("Hash Table:\n");
    for(i = 0; i < SIZE; i++) {
        printf("[%d] %d\n", i, table[i]);
    }

    return 0;
}
