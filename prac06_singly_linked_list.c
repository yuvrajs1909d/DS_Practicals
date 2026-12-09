#include <stdio.h>
#include <stdlib.h>
struct node {
    int info;
    struct node *next;
} *head = NULL;
struct node* create(int x) {
    struct node *nn = (struct node*)malloc(sizeof(struct node));
    nn->info = x; nn->next = NULL;
    return nn;
}
void insFront(int x) {
    struct node *nn = create(x);
    nn->next = head; head = nn;
}
void insEnd(int x) {
    struct node *nn = create(x), *p = head;
    if (!head) { head = nn; return; }
    while (p->next) p = p->next;
    p->next = nn;
}
void insAsc(int x) {
    struct node *nn = create(x), *p = head;
    if (!head || x < head->info) { nn->next = head; head = nn; return; }
    while (p->next && p->next->info < x) p = p->next;
    nn->next = p->next; p->next = nn;
}
void delFirst() {
    if (!head) return;
    struct node *t = head; head = head->next; free(t);
}
void delBefore(int pos) {
    if (!head || pos <= 1) return;
    if (pos == 2) { delFirst(); return; }
    struct node *p = head, *t;
    for (int i = 1; i < pos - 2 && p; i++) p = p->next;
    if (p && p->next) { t = p->next; p->next = t->next; free(t); }
}
void delAfter(int pos) {
    struct node *p = head, *t;
    for (int i = 1; i < pos && p; i++) p = p->next;
    if (p && p->next) { t = p->next; p->next = t->next; free(t); }
}
void display() {
    for (struct node *p = head; p; p = p->next) printf("%d -> ", p->info);
    printf("NULL\n");
}
int main() {
    int ch, x, pos;
    while (1) {
        printf("\n1.InsFront 2.InsEnd 3.InsAsc 4.DelFirst 5.DelBefore 6.DelAfter 7.Disp 8.Exit: ");
        scanf("%d", &ch);
        if (ch == 8) break;
        switch (ch) {
            case 1: scanf("%d", &x); insFront(x); break;
            case 2: scanf("%d", &x); insEnd(x); break;
            case 3: scanf("%d", &x); insAsc(x); break;
            case 4: delFirst(); break;
            case 5: printf("Pos: "); scanf("%d", &pos); delBefore(pos); break;
            case 6: printf("Pos: "); scanf("%d", &pos); delAfter(pos); break;
            case 7: display(); break;
        }
    }
    return 0;
}
