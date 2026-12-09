#include <stdio.h>
void merge(int a[], int l, int m, int h) {
    int i = l, j = m + 1, k = 0, b[20];
    while (i <= m && j <= h) b[k++] = (a[i] < a[j]) ? a[i++] : a[j++];
    while (i <= m) b[k++] = a[i++];
    while (j <= h) b[k++] = a[j++];
    for (i = l, k = 0; i <= h; i++, k++) a[i] = b[k];
}
void msort(int a[], int l, int h) {
    if (l < h) {
        int m = (l + h) / 2;
        msort(a, l, m); msort(a, m + 1, h);
        merge(a, l, m, h);
    }
}
int main() {
    int a[10], n;
    printf("Enter size: "); scanf("%d", &n);
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    msort(a, 0, n - 1);
    printf("Sorted: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}
