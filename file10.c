// 🔟 Percentage & Grade
#include <stdio.h>
int main() {
    int m1, m2, m3, m4, m5;
    float per;
    printf("Enter marks of 5 subjects: ");
    scanf("%d%d%d%d%d", &m1, &m2, &m3, &m4, &m5);
    per = (m1 + m2 + m3 + m4 + m5) / 5.0;
    printf("Percentage = %.2f\n", per);
    if(per >= 90)
        printf("Grade A");
    else if(per >= 80)
        printf("Grade B");
    else if(per >= 60)
        printf("Grade C");
    else
        printf("Grade D");
    return 0;
}