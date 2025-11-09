// 11️⃣ Calculator using switch
#include <stdio.h>
int main() {
    int a, b;
    char op;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    printf("Enter operator (+,-,*,/): ");
    scanf(" %c", &op);
    switch(op) {
        case '+': printf("Sum = %d", a + b); break;
        case '-': printf("Diff = %d", a - b); break;
        case '*': printf("Product = %d", a * b); break;
        case '/': printf("Quotient = %d", a / b); break;
        default: printf("Invalid operator");
    }
    return 0;
}
