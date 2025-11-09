// 4️⃣ Area of circle (float + exponential)
#include <stdio.h>
#define PI 3.1416
int main() {
    float r, area;
    printf("Enter radius: ");
    scanf("%f", &r);
    area = PI * r * r;
    printf("Area = %.2f\n", area);
    printf("Area in exponential = %e", area);
    return 0;
}