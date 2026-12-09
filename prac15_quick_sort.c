#include <stdio.h>
void qsort(int a[], int low, int high) {
    if (low < high) {
        int p = low, i = low, j = high, t;
        while (i < j) {
            while (a[i] <= a[p] && i < high) i++;
            while (a[j] > a[p]) j--;
            if (i < j) { t = a[i]; a[i] = a[j]; a[j] = t; }
        }
        t = a[p]; a[p] = a[j]; a[j] = t;
        qsort(a, low, j - 1);
        qsort(a, j + 1, high);
    }
}
int main() {
    int a[10], n;
    printf("Enter size: "); scanf("%d", &n);
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    qsort(a, 0, n - 1);
    printf("Sorted: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}
