#include <stdio.h>

int main() {
    int n, i, a[100];

    printf("Enter number of keys: ");
    scanf("%d", &n);

    printf("Enter keys: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Hash indices: ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i] % 7);
    }

    return 0;
}
