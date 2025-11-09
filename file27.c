// 27️⃣ Implement strlen, strcpy, strcat using functions
#include <stdio.h>

int mystrlen(char s[]) {
    int i = 0;
    while(s[i] != '\0') i++;
    return i;
}

void mystrcpy(char d[], char s[]) {
    int i = 0;
    while((d[i] = s[i]) != '\0') i++;
}

void mystrcat(char d[], char s[]) {
    int i = 0, j = 0;
    while(d[i] != '\0') i++;
    while((d[i++] = s[j++]) != '\0');
}

int main() {
    char a[50] = "Hello", b[50] = "World", c[50];
    printf("Length of a = %d\n", mystrlen(a));
    mystrcpy(c, a);
    printf("Copy = %s\n", c);
    mystrcat(a, b);
    printf("Concat = %s", a);
    return 0;
}