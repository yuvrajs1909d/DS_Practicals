#include <stdio.h>
#define MAX 5
int cq[MAX], f = -1, r = -1;
void insert(int x) {
    if ((r + 1) % MAX == f) printf("Overflow\n");
    else {
        if (f == -1) f = 0;
        r = (r + 1) % MAX;
        cq[r] = x;
    }
}
void del() {
    if (f == -1) printf("Underflow\n");
    else {
        printf("Deleted: %d\n", cq[f]);
        if (f == r) f = r = -1;
        else f = (f + 1) % MAX;
    }
}
void display() {
    if (f == -1) { printf("Empty\n"); return; }
    int i = f;
    while (1) {
        printf("%d ", cq[i]);
        if (i == r) break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}
int main() {
    int ch, x;
    while (1) {
        printf("\n1.Insert 2.Delete 3.Display 4.Exit: ");
        scanf("%d", &ch);
        if (ch == 4) break;
        if (ch == 1) { printf("Val: "); scanf("%d", &x); insert(x); }
        else if (ch == 2) del();
        else if (ch == 3) display();
    }
    return 0;
}
