#include <stdio.h>
#define MAX 5
int q[MAX], f = -1, r = -1;
void insert(int x) {
    if (r == MAX - 1) printf("Queue Overflow\n");
    else {
        if (f == -1) f = 0;
        q[++r] = x;
    }
}
void del() {
    if (f == -1 || f > r) printf("Queue Underflow\n");
    else printf("Deleted: %d\n", q[f++]);
}
void display() {
    if (f == -1 || f > r) printf("Empty\n");
    else {
        for (int i = f; i <= r; i++) printf("%d ", q[i]);
        printf("\n");
    }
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
