// 23️⃣ Linear Search
#include <stdio.h>
int main() {
    int n, i, key, a[50], found = 0;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    for(i = 0; i < n; i++)
        if(a[i] == key) { found = 1; break; }
    if(found) printf("Found at position %d", i + 1);
    else printf("Not found");
    return 0;
}
