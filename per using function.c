#include <stdio.h>
float per(int x, int y);
int main()
{
    int x, y;
    float z;
    printf("Enter total marks: ");
    scanf("%d", &x);
    printf("Enter obtained marks: ");
    scanf("%d", &y);
    z = per(x, y);
    printf("Percentage = %.2f%%", z);
    return 0;
}

float per(int x, int y)
{
    float p;
    p = (y * 100.0) / x;
    return p;
}
