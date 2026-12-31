#include <stdio.h>

int h, w, m[500][500] = {0};

int pool(int x, int y)
{
    for (int i = x; i < w; i++)
        if (m[i][y])
            goto next;
    return 0;

next:
    for (int i = 0; i < x; i++)
        if (m[i][y])
            return 1;
    return 0;
}

int main()
{
    scanf("%d%d", &h, &w);
    for (int x = 0; x < w; x++)
    {
        int b;
        scanf("%d", &b);
        for (int y = 0; y < b; y++)
            m[x][y] = 1;
    }

    int s = 0;
    for (int x = 0; x < w; x++)
        for (int y = 0; y < h; y++)
            if (!m[x][y])
                s += pool(x, y);
    printf("%d\n", s);
}