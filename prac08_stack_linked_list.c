#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
} *top = NULL;
void push(int x) {
    struct node *nn = (struct node*)malloc(sizeof(struct node));
    nn->data = x; nn->next = top; top = nn;
}
void pop() {
    if (!top) { printf("Empty\n"); return; }
    struct node *t = top;
    printf("Popped: %d\n", top->data);
    top = top->next; free(t);
}
void display() {
    for (struct node *p = top; p; p = p->next) printf("%d ", p->data);
    printf("\n");
}
int main() {
    int ch, x;
    while (1) {
        printf("\n1.Push 2.Pop 3.Display 4.Exit: ");
        scanf("%d", &ch);
        if (ch == 4) break;
        if (ch == 1) { printf("Val: "); scanf("%d", &x); push(x); }
        else if (ch == 2) pop();
        else if (ch == 3) display();
    }
    return 0;
}
