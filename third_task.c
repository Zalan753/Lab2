#include <stdio.h>
#include <math.h> //Why do we need this library?

int main()
{
    int a, b, c;
    float x1, x2;
    printf("ax^2+bx+c\nGive the value of a:");
    scanf("%d", &a);
    printf("Give the value of b:");
    scanf("%d", &b);
    printf("Give the value of c:");
    scanf("%d", &c);
    if (b*b - 4*a*c < 0) {
        printf("No solutions");
    }
    if (b*b - 4*a*c == 0) {
        x1 = -b/(2*a);
        printf("The solution is %f", x1);
    }
    if (b*b - 4*a*c > 0) {
        x1 = (-b + sqrt(b*b-4*a*c))/(2*a);
        x2 = (-b - sqrt(b*b - 4*a*c))/(2*a);
        printf("The solutions are %f, %f", x1,x2);
    }
    return 0;
}