#include <stdio.h>
#include <ctype.h>
char s[50];
int top = -1;
void push(char c) { s[++top] = c; }
char pop() { return s[top--]; }
int prec(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;
}
int main() {
    char exp[50], *e, x;
    printf("Enter Infix: ");
    scanf("%s", exp);
    e = exp;
    printf("Postfix: ");
    while (*e != '\0') {
        if (isalnum(*e)) printf("%c", *e);
        else if (*e == '(') push(*e);
        else if (*e == ')') {
            while ((x = pop()) != '(') printf("%c", x);
        } else {
            while (top != -1 && prec(s[top]) >= prec(*e)) printf("%c", pop());
            push(*e);
        }
        e++;
    }
    while (top != -1) printf("%c", pop());
    return 0;
}
