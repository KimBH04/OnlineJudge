#include <stdio.h>

int main()
{
    char s[5001];
    int space, alphabets[26];
    fgets(s, 5001, stdin);
    scanf("%d", &space);
    for (int i = 0; i < 26; i++)
        scanf("%d", alphabets + i);
    
    for (int i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == s[i + 1])
            continue;

        if (s[i] == ' ')
        {
            if (space-- == 0)
                goto fail;
        }
        else
        {
            if (alphabets[s[i] >= 'a' ? s[i] - 'a' : s[i] - 'A']-- == 0)
                goto fail;
        }
    }

    int idx = 1;
    for (int i = 1; s[i] != '\0'; i++)
    {
        if (s[i] != ' ' && s[i - 1] == ' ')
        {
            s[idx++] = s[i];
        }
    }

    s[idx] = '\0';
    for (int i = 0; s[i] != '\0'; i++)
    {
        s[i] = s[i] >= 'a' ? s[i] - 32 : s[i];
        if (s[i] == s[i + 1])
            continue;
        
        if (alphabets[s[i] - 'A']-- == 0)
            goto fail;
    }
    printf("%s", s);

end:
    printf("\n");
    return 0;

fail:
    printf("-1");
    goto end;
}