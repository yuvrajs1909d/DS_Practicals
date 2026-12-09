#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
} *f = NULL, *r = NULL;
void enqueue(int x) {
    struct node *nn = (struct node*)malloc(sizeof(struct node));
    nn->data = x; nn->next = NULL;
    if (!r) f = r = nn;
    else { r->next = nn; r = nn; }
}
void dequeue() {
    if (!f) { printf("Empty\n"); return; }
    struct node *t = f;
    printf("Deleted: %d\n", f->data);
    f = f->next;
    if (!f) r = NULL;
    free(t);
}
void display() {
    for (struct node *p = f; p; p = p->next) printf("%d ", p->data);
    printf("\n");
}
int main() {
    int ch, x;
    while (1) {
        printf("\n1.Insert 2.Delete 3.Display 4.Exit: ");
        scanf("%d", &ch);
        if (ch == 4) break;
        if (ch == 1) { printf("Val: "); scanf("%d", &x); enqueue(x); }
        else if (ch == 2) dequeue();
        else if (ch == 3) display();
    }
    return 0;
}
