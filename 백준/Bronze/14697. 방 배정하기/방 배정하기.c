#include <stdio.h>

int main()
{
    int a, b, c, d;
    scanf("%d%d%d%d", &a, &b, &c, &d);
    for (int i = 0; i * a <= d; i++)
    {
        for (int j = 0; i * a + j * b <= d; j++)
        {
            for (int k = 0; i * a + j * b + k * c <= d; k++)
            {
                if ((i * a + j * b + k * c) == d)
                {
                    printf("1\n");
                    return 0;
                }
            }
        }
    }
    printf("0\n");
    return 0;
}