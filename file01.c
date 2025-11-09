// 1️⃣ Print different data types and ranges
#include <stdio.h>
#include <limits.h>
#include <float.h>
int main() {
    printf("int: %d to %d\n", INT_MIN, INT_MAX);
    printf("char: %d to %d\n", CHAR_MIN, CHAR_MAX);
    printf("float: %e to %e\n", FLT_MIN, FLT_MAX);
    printf("double: %e to %e\n", DBL_MIN, DBL_MAX);
    return 0;
}