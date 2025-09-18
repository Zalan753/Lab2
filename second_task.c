#include <stdio.h>
#include <math.h> 

int main()
{
    int x1, x2, y1, y2, dx, dy;
    float a;
    printf("Give me the coordinates for the first point!\nX:");
    scanf("%d", &x1);
    printf("Y:");
    scanf("%d", &y1);
    printf("Give me the coordinates for the second point!\nX:");
    scanf("%d", &x2);
    printf("Y:");
    scanf("%d", &y2);
    dx = x2-x1;
    dy = y2 - y1;
    a = sqrt(dx*dx + dy*dy);
    printf("The length is %f", a);
 
    return 0;
}