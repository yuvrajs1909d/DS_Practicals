#include <stdio.h>
#define MAX 5
int s[MAX], top = -1;
void push(int x) {
    if (top == MAX - 1) printf("Stack Overflow\n");
    else s[++top] = x;
}
void pop() {
    if (top == -1) printf("Stack Underflow\n");
    else printf("Popped: %d\n", s[top--]);
}
void peep(int i) {
    if (top - i + 1 < 0 || i <= 0) printf("Invalid Position\n");
    else printf("Element: %d\n", s[top - i + 1]);
}
void change(int i, int x) {
    if (top - i + 1 < 0 || i <= 0) printf("Invalid Position\n");
    else s[top - i + 1] = x;
}
void display() {
    for (int i = top; i >= 0; i--) printf("%d ", s[i]);
    printf("\n");
}
int main() {
    int ch, x, i;
    while (1) {
        printf("\n1.Push 2.Pop 3.Peep 4.Change 5.Display 6.Exit: ");
        scanf("%d", &ch);
        if (ch == 6) break;
        switch (ch) {
            case 1: printf("Val: "); scanf("%d", &x); push(x); break;
            case 2: pop(); break;
            case 3: printf("Pos: "); scanf("%d", &i); peep(i); break;
            case 4: printf("Pos & Val: "); scanf("%d%d", &i, &x); change(i, x); break;
            case 5: display(); break;
        }
    }
    return 0;
}
