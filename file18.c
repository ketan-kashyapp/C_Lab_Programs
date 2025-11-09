// 8️⃣ Armstrong numbers from 1 to 100
#include <stdio.h>
#include <math.h>

int isArmstrong(int n) {
    int temp = n, sum = 0, d;
    while(temp > 0) {
        d = temp % 10;
        sum += d * d * d;
        temp /= 10;
    }
    return sum == n;
}

int main() {
    int i;
    printf("Armstrong numbers (1 to 100):\n");
    for(i = 1; i <= 100; i++)
        if(isArmstrong(i))
            printf("%d ", i);
    return 0;
}