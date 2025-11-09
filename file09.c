//  9️⃣ Leap year (duplicate question but short version)
#include <stdio.h>
int main() {
    int year;
    printf("Enter year: ");
    scanf("%d", &year);
    (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) ?
        printf("Leap Year") : printf("Not Leap Year");
    return 0;
}