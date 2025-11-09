// 21️⃣ Sum of two arrays into third array
#include <stdio.h>
int main() {
    int n, i, a[50], b[50], c[50];
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements of first array: ");
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter elements of second array: ");
    for(i = 0; i < n; i++) scanf("%d", &b[i]);
    for(i = 0; i < n; i++) c[i] = a[i] + b[i];
    printf("Result array: ");
    for(i = 0; i < n; i++) printf("%d ", c[i]);
    return 0;
}