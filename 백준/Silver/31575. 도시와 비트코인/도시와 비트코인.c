#include <stdio.h>

int n, m, map[300][300];

int search(int r, int c)
{
    if (r + 1 == m && c + 1 == n)
        return map[r][c];
    
    if (map[r][c] == 0)
        return 0;
    
    if (r + 1 < m)
        if (search(r + 1, c))
            return 1;

    if (c + 1 < n)
        if (search(r, c + 1))
            return 1;

    map[r][c] = 0;
    return 0;
}

int main()
{
    scanf("%d%d", &n, &m);
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", map[i] + j);
    
    printf(search(0, 0) ? "Yes" : "No");
    
    return 0;
}