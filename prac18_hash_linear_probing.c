#include <stdio.h>
#define SIZE 10
int main() {
    int ht[SIZE], n, key, idx;
    for (int i = 0; i < SIZE; i++) ht[i] = -1;
    printf("Enter number of keys: "); scanf("%d", &n);
    printf("Enter keys: ");
    while (n--) {
        scanf("%d", &key);
        for (int i = 0; i < SIZE; i++) {
            idx = (key + i) % SIZE;
            if (ht[idx] == -1) { ht[idx] = key; break; }
        }
    }
    printf("Hash Table:\n");
    for (int i = 0; i < SIZE; i++) printf("[%d] -> %d\n", i, ht[i]);
    return 0;
}
