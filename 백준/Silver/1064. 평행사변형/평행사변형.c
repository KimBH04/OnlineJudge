#include <stdio.h>
#include <math.h>

int main()
{
    int xa, ya, xb, yb, xc, yc;
    scanf("%d%d%d%d%d%d", &xa, &ya, &xb, &yb, &xc, &yc);

    if ((yb - ya) * (xc - xb) == (yc - yb) * (xb - xa))
    {
        printf("-1\n");
        return 0;
    }

    double a = sqrt((xa - xb) * (xa - xb) + (ya - yb) * (ya - yb));
    double b = sqrt((xb - xc) * (xb - xc) + (yb - yc) * (yb - yc));
    double c = sqrt((xc - xa) * (xc - xa) + (yc - ya) * (yc - ya));

    double A = a + a + b + b;
    double B = b + b + c + c;
    double C = c + c + a + a;

    double min = A < B ? (A < C ? A : C) : (B < C ? B : C);
    double max = A > B ? (A > C ? A : C) : (B > C ? B : C);
    printf("%.9f\n", max - min);
    
    return 0;
}