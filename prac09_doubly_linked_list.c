#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *prev, *next;
} *head = NULL;
void insFront(int x) {
    struct node *nn = (struct node*)malloc(sizeof(struct node));
    nn->data = x; nn->prev = NULL; nn->next = head;
    if (head) head->prev = nn;
    head = nn;
}
void insEnd(int x) {
    struct node *nn = (struct node*)malloc(sizeof(struct node)), *p = head;
    nn->data = x; nn->next = NULL;
    if (!head) { nn->prev = NULL; head = nn; return; }
    while (p->next) p = p->next;
    p->next = nn; nn->prev = p;
}
void delLast() {
    if (!head) return;
    struct node *p = head;
    if (!head->next) { head = NULL; free(p); return; }
    while (p->next) p = p->next;
    p->prev->next = NULL; free(p);
}
void display() {
    for (struct node *p = head; p; p = p->next) printf("%d <-> ", p->data);
    printf("NULL\n");
}
int main() {
    int ch, x;
    while (1) {
        printf("\n1.InsFront 2.InsEnd 3.DelLast 4.Display 5.Exit: ");
        scanf("%d", &ch);
        if (ch == 5) break;
        if (ch == 1) { printf("Val: "); scanf("%d", &x); insFront(x); }
        else if (ch == 2) { printf("Val: "); scanf("%d", &x); insEnd(x); }
        else if (ch == 3) delLast();
        else if (ch == 4) display();
    }
    return 0;
}
