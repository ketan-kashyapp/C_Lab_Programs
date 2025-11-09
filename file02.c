// 2️⃣ Sum and average of three numbers
#include <stdio.h>
int main() {
    int a, b, c;
    float avg;
    printf("Enter three numbers: ");
    scanf("%d%d%d", &a, &b, &c);
    avg = (a + b + c) / 3.0;
    printf("Sum = %d, Average = %.2f", a + b + c, avg);
    return 0;
}