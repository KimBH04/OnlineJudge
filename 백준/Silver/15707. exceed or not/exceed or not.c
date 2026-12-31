#include <stdio.h>
#include <string.h>

int main()
{
    char a[25], b[25];
    scanf("%s%s", a, b);
    int res[50] = {0}, r[50] = {0}, a_len = strlen(a), b_len = strlen(b);
    
    for (int i = 0; i < a_len; i++)
        for (int j = 0; j < b_len; j++)
            res[i + j] += (a[a_len - 1 - i] - '0') * (b[b_len - 1 - j] - '0');
    
    for (int i = 0; i < 49; i++)
    {
        res[i + 1] += res[i] / 10;
        res[i] %= 10;
    }
    
    scanf("%s", a);
    a_len = strlen(a);
    for (int i = 0; i < a_len; i++)
        r[i] = a[a_len - 1 - i] - '0';
    
    for (int i = 49; i >= 0; i--)
    {
        if (res[i] > r[i])
        {
            printf("overflow\n");
            return 0;
        }
        
        if (res[i] < r[i])
            break;
    }

    for (int i = 49, p = 0; i >= 0; i--)
        if (p |= res[i] || i == 0)
            printf("%d", res[i]);
    printf("\n");
    return 0;
}