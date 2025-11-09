// 28️⃣ Train Info Structure (Simple Display Version)
#include <stdio.h>

struct Time {
    int hour, min;
};

struct Train {
    int no;
    char name[50];
    char start[50];
    char end[50];
    struct Time dep, arr;
};

int main() {
    struct Train t;
    printf("Enter Train No: ");
    scanf("%d", &t.no);
    printf("Enter Train Name: ");
    scanf("%s", t.name);
    printf("Enter Start Station: ");
    scanf("%s", t.start);
    printf("Enter End Station: ");
    scanf("%s", t.end);
    printf("Enter Departure (hr min): ");
    scanf("%d%d", &t.dep.hour, &t.dep.min);
    printf("Enter Arrival (hr min): ");
    scanf("%d%d", &t.arr.hour, &t.arr.min);
    
    printf("\nTrain Details:\n");
    printf("No: %d, Name: %s\n", t.no, t.name);
    printf("From %s to %s\n", t.start, t.end);
    printf("Dep: %02d:%02d  Arr: %02d:%02d\n", t.dep.hour, t.dep.min, t.arr.hour, t.arr.min);
    return 0;
}