#include <stdio.h>

#define MOD 1000000007

int map[1001][1001] = {1};

int main()
{
    int n, m;
    scanf("%d%d", &n, &m);
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            map[i][j] = ((map[i - 1][j] + map[i][j - 1]) % MOD + map[i - 1][j - 1]) % MOD;
    printf("%d\n", map[n][m]);
    return 0;
}